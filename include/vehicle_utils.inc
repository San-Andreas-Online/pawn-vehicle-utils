#if !defined _INC_vehicle_utils
	#define _INC_vehicle_utils
#else
	#error You cannot include vehicle_utils more than once!
#endif

#define _VEHICLE_UTILS_VERSION "2.1.0"

#if defined SpeedCheck
	#undef SpeedCheck
#endif
#define SpeedCheck(%0,%1,%2,%3,%4) floatround(floatsqroot(%4?(%0*%0+%1*%1+%2*%2):(%0*%0+%1*%1)) *%3*1.6)

static const vehicle_names[][] =
{
	"Landstalker", "Bravura", "Buffalo", "Linerunner", "Perrenial", "Sentinel", "Dumper", "Firetruck",
	"Trashmaster", "Stretch", "Manana", "Infernus", "Voodoo", "Pony", "Mule", "Cheetah",
	"Ambulance", "Leviathan", "Moonbeam", "Esperanto", "Taxi", "Washington", "Bobcat", "Mr Whoopee",
	"BF Injection", "Hunter", "Premier", "Enforcer", "Securicar", "Banshee", "Predator", "Bus",
	"Rhino", "Barracks", "Hotknife", "Article Trailer", "Previon", "Coach", "Cabbie", "Stallion",
	"Rumpo", "RC Bandit", "Romero", "Packer", "Monster", "Admiral", "Squallo", "Seasparrow",
	"Pizzaboy", "Tram", "Article Trailer 2", "Turismo", "Speeder", "Reefer", "Tropic", "Flatbed",
	"Yankee", "Caddy", "Solair", "Berkley's RC Van", "Skimmer", "PCJ-600", "Faggio", "Freeway",
	"RC Baron", "RC Raider", "Glendale", "Oceanic", "Sanchez", "Sparrow", "Patriot", "Quad",
	"Coastguard", "Dinghy", "Hermes", "Sabre", "Rustler", "ZR-350", "Walton", "Regina",
	"Comet", "BMX", "Burrito", "Camper", "Marquis", "Baggage", "Dozer", "Maverick",
	"SAN News Maverick", "Rancher", "FBI Rancher", "Virgo", "Greenwood", "Jetmax", "Hotring Racer", "Sandking",
	"Blista Compact", "Police Maverick", "Boxville", "Banson", "Mesa", "RC Goblin", "Hotring Racer A", "Hotring Racer B",
	"Bloodring Banger", "Rancher", "Super GT", "Elegant", "Journey", "Bike", "Mountain-Bike", "Beagle",
	"Cropduster", "Stuntplane", "Tanker", "Roadtrain", "Nebula", "Majestic", "Buccaneer", "Shamal",
	"Hydra", "FCR-900", "NRG-500", "HPV1000", "Cement Truck", "Towtruck", "Fortune", "Cadrona",
	"FBI Truck", "Willard", "Forklift", "Tractor", "Combine Harvester", "Feltzer", "Remington", "Slamvan",
	"Blade", "Freight (Train)", "Brownstreak (Train)", "Vortex", "Vincent", "Bullet", "Clover", "Sadler",
	"Firetruck LA", "Hustler", "Intruder", "Primo", "Cargobob", "Tampa", "Sunrise", "Merit",
	"Utility Van", "Nevada", "Yosemite", "Windsor", "Monster A", "Monster B", "Uranus", "Jester",
	"Sultan", "Stratum", "Elegy", "Raindance", "RC Tiger", "Flash", "Tahoma", "Savanna",
	"Bandito", "Freight Flat Trailer", "Brownstreak Trailer", "Kart", "Mower", "Dune", "Sweeper", "Broadway",
	"Tornado", "AT400", "DFT-30", "Huntley", "Stafford", "BF-400", "Newsvan", "Tug",
	"Petrol Trailer", "Emperor", "Wayfarer", "Euros", "Hotdog", "Club", "Freight Box Trailer", "Article Trailer 3",
	"Andromada", "Dodo", "RC Cam", "Launch", "Police Cruiser (LSPD)", "Police Cruiser (SFPD)", "Police Cruiser (LVPD)", "Police Ranger",
	"Picador", "S.W.A.T", "Alpha", "Phoenix", "Glendale Shit", "Sadler Shit", "Baggage Trailer A", "Baggage Trailer B",
	"Tug Stairs Trailer", "Boxville", "Farm Trailer", "Utility Trailer"
};

static const max_seats_per_vehicle[] = 
{
	4,2,2,2,4,4,1,2,2,4,2,2,2,4,2,2,4,2,4,2,4,4,2,2,2,1,4,4,4,2,1,9,1,2,2,1,2,9,4,2,
	4,1,2,2,2,4,1,2,1,6,1,2,1,1,1,2,2,2,4,4,2,2,2,2,2,2,4,4,2,2,4,2,1,1,2,2,1,2,2,4,
	2,1,4,3,1,1,1,4,2,2,4,2,4,1,2,2,2,4,4,2,2,2,2,2,2,2,2,4,2,1,1,2,1,1,2,2,4,2,2,1,
	1,2,2,2,2,2,2,2,2,4,1,1,1,2,2,2,2,0,0,1,4,2,2,2,2,2,4,4,2,2,4,4,2,1,2,2,2,2,2,2,
	4,4,2,2,1,2,4,4,1,0,0,1,1,2,1,2,2,2,2,4,4,2,4,1,1,4,2,2,2,2,6,1,2,2,2,1,4,4,4,2,
	2,2,2,2,4,2,1,1,1,4,1,1
};

stock bool:IsValidVehicleModel(modelid)
{
	return (modelid >= 400 && modelid <= 611);
}

stock IsVehicleModelBike(modelid)
{
	if (!IsValidVehicleModel(modelid)) return false;

	return 
		modelid == 448 // PizzaBoy
		|| modelid == 461 // PCJ-600
		|| modelid == 462 // Faggio
		|| modelid == 463 // Freeway
		|| modelid == 468 // Sanchez
		|| modelid == 481 // BMX
		|| modelid == 509 // Bike
		|| modelid == 510 // Mountain Bike
		|| modelid == 521 // FCR-900
		|| modelid == 522 // NRG-500
		|| modelid == 523 // HPV1000
		|| modelid == 581 // BF-400
		|| modelid == 586 // Wayfarer
	;
}

stock GetMaxSeatsByVehicleModelId(modelid)
{
	if(bool:IsValidVehicleModel(modelid))
		return max_seats_per_vehicle[modelid - 400];
	return -1;
}

stock GetVehicleModelByName(const name[])
{
	new modelid = -1;
	for (new i; i < 212; i++)
	{
		if (strfind(vehicle_names[i], name, true) != -1)
		{
			modelid = i + 400;
			break;
		}
	}
	return modelid;
}

stock GetVehicleNameByModelId(modelid)
{
	new string[32];
	if(!bool:IsValidVehicleModel(modelid))
	{
		string[0] = '\0';
		return string;
	}
	format(string, sizeof(string), "%s", vehicle_names[modelid - 400]);
	return string;
}

stock Float:GetVehicleSpeed(vehicleid, bool:get3d)
{
	if(!IsValidVehicle(vehicleid)) return 0.0;

	new Float:fX, Float:fY, Float:fZ;
	GetVehicleVelocity(vehicleid, fX, fY, fZ);
	return SpeedCheck(fX, fY, fZ, 100.0, get3d);
}

stock bool:GiveVehicleSpeed(vehicleid, Float:kmh)
{
	if(!IsValidVehicle(vehicleid)) return false;

	new 
		Float:vel_x,
		Float:vel_y,
		Float:vel_z,
		Float:directional_vel,
		Float:coef;
	GetVehicleVelocity(vehicleid, vel_x, vel_y, vel_z);
	directional_vel = floatsqroot(vel_x * vel_x + vel_y * vel_y + vel_z * vel_z);
	if (directional_vel > -1) //Directional velocity must be greater than 0 (display strobes if 0)
	{
		coef = ((kmh + directional_vel * 100) / (directional_vel * 100)); //Multiplying DV by 100 calculates speed in kmh
		return SetVehicleVelocity(vehicleid, vel_x * coef, vel_y * coef, vel_z * coef);
	}

	return true;
}

stock bool:GetVehicleRotation(vehicleid, &Float:rx, &Float:ry, &Float:rz)
{
	if(!IsValidVehicle(vehicleid)) return false;

 	new Float:qw, Float:qx, Float:qy, Float:qz;
 	GetVehicleRotationQuat(vehicleid, qw, qx, qy, qz);
	rx = asin((2 * qy * qz) - (2 * qx * qw));
	ry = -atan2((qx * qz) + (qy * qw), 0.5 - (qx * qx) - (qy * qy));
	rz = -atan2((qx * qy) + (qz * qw), 0.5 - (qx * qx) - (qz * qz));

	return true;
}