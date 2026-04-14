# SA-MP Interaction Menu Documentation

## Table of Contents

- [SA-MP Interaction Menu Documentation](#sa-mp-interaction-menu-documentation)
  - [Table of Contents](#table-of-contents)
  - [Installation](#installation)
  - [Defines](#defines)
  - [⚙️ Functions](#️-functions)
    - [`IsVehicleModelBike`](#isvehiclemodelbike)
      - [Example usage of IsVehicleModelBike](#example-usage-of-isvehiclemodelbike)
    - [`IsValidVehicleModel`](#isvalidvehiclemodel)
      - [Example usage of IsValidVehicleModel](#example-usage-of-isvalidvehiclemodel)
    - [`GetMaxSeatsByVehicleModelId`](#getmaxseatsbyvehiclemodelid)
      - [Example usage of GetMaxSeatsByVehicleModelId](#example-usage-of-getmaxseatsbyvehiclemodelid)
    - [`GetVehicleModelByName`](#getvehiclemodelbyname)
      - [Example usage of GetVehicleModelByName](#example-usage-of-getvehiclemodelbyname)
    - [`GetVehicleNameByModelId`](#getvehiclenamebymodelid)
      - [Example usage of GetVehicleNameByModelId](#example-usage-of-getvehiclenamebymodelid)
    - [`GetVehicleSpeed`](#getvehiclespeed)
      - [Example usage of GetVehicleSpeed](#example-usage-of-getvehiclespeed)
    - [`GiveVehicleSpeed`](#givevehiclespeed)
      - [Example usage of GiveVehicleSpeed](#example-usage-of-givevehiclespeed)
    - [`GetVehicleRotation`](#getvehiclerotation)
      - [Example usage of GetVehicleRotation](#example-usage-of-getvehiclerotation)

---

## Installation

1. Include the script in your SA-MP gamemode:

```pawn
#include <unoccupied_vehicle_damage>
```

## Defines

| Define                                 | Description                                                | Default value  |
| -------------------------------------- | ---------------------------------------------------------- | -------------- |
| `VEHICLE_ATTACK_DETECTION_DELAY_MS`    | Delay between each trigger of vehicle attack detection.    | `500`          |
| `VEHICLE_COLLISION_DETECTION_DELAY_MS` | Delay between each trigger of vehicle collision detection. | `500`          |

## ⚙️ Functions

### `IsVehicleModelBike`

```pawn
IsVehicleModelBike(modelid)
```

> Checks if the given model ID corresponds to a bike.
>
> - **modelid**: The ID of the vehicle model.
> 
> - **Returns**: `true` if the model is a bike, `false` otherwise.

#### Example usage of IsVehicleModelBike

```pawn
new modelid = 509;
if (IsVehicleModelBike(modelid)) {
    printf("Model %d is a bike.", modelid);
} else {
    printf("Model %d is not a bike.", modelid);
}
```

### `IsValidVehicleModel`

```pawn
IsValidVehicleModel(modelid)
```

> Checks if the given model ID corresponds to a valid vehicle model.
>
> - **modelid**: The ID of the vehicle model.
>
> - **Returns**: `true` if the model is valid, `false` otherwise.

#### Example usage of IsValidVehicleModel

```pawn
new modelid = 411;
if (IsValidVehicleModel(modelid)) {
    printf("Model %d is a valid vehicle model.", modelid);
} else {
    printf("Model %d is not a valid vehicle model.", modelid);
}
```

### `GetMaxSeatsByVehicleModelId`

```pawn
GetMaxSeatsByVehicleModelId(modelid)
```

> Retrieves the maximum number of seats for a given vehicle model ID.
>
> - **modelid**: The ID of the vehicle model.
>
> - **Returns**: The maximum number of seats for the specified vehicle model, or `-1` if the model ID is invalid.

#### Example usage of GetMaxSeatsByVehicleModelId

```pawn
new modelid = 411;
new maxSeats = GetMaxSeatsByVehicleModelId(modelid);
printf("Vehicle model %d has a maximum of %d seats.", modelid, maxSeats);
```

### `GetVehicleModelByName`

```pawn
GetVehicleModelByName(const name[])
```

> Retrieves the vehicle model ID corresponding to a given vehicle name.
>
> - **name**: The name of the vehicle model.
>
> - **Returns**: The model ID of the specified vehicle name, or `-1` if not found.

#### Example usage of GetVehicleModelByName

```pawn
new const name[] = "Infernus";
new modelid = GetVehicleModelByName(name);
if (modelid != -1) {
    printf("The model ID for vehicle '%s' is %d.", name, modelid);
} else {
    printf("Vehicle '%s' not found.", name);
}
```

### `GetVehicleNameByModelId`

```pawn
GetVehicleNameByModelId(modelid)
```

> Retrieves the vehicle name corresponding to a given vehicle model ID.
>
> - **modelid**: The ID of the vehicle model.
>
> - **Returns**: The name of the specified vehicle model, or an empty string if not found.

#### Example usage of GetVehicleNameByModelId

```pawn
new modelid = 411;
new name[64];
if (GetVehicleNameByModelId(modelid, name, sizeof(name))) {
    printf("The name of vehicle model %d is '%s'.", modelid, name);
} else {
    printf("Vehicle model %d not found.", modelid);
}
```

### `GetVehicleSpeed`

```pawn
GetVehicleSpeed(vehicleid, bool:get3d)
```

> Retrieves the speed of a vehicle.
>
> - **vehicleid**: The ID of the vehicle.
> - **get3d**: If `true`, returns the 3D speed; if `false`, returns the 2D speed.
>
> - **Returns**: The speed of the vehicle as a float in km/h, or `0.0` if the vehicle ID is invalid.

#### Example usage of GetVehicleSpeed

```pawn
new vehicleid = CreateVehicle(411, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0, false);
new bool:get3d = true;
new speed = GetVehicleSpeed(vehicleid, get3d);
printf("The speed of vehicle %d is %.2f km/h.", vehicleid, speed);
```

> Gives speed to a vehicle
>
> - **vehicleid**: The ID of the vehicle.
> - **kmh**: The speed to give to the vehicle in km/h.
>
> - **Returns**: `true` if the speed was successfully applied, `false` otherwise.

### `GiveVehicleSpeed`

```pawn
GiveVehicleSpeed(vehicleid, Float:kmh)
```

> Gives speed to a vehicle.
>
> - **vehicleid**: The ID of the vehicle.
> - **kmh**: The speed to give to the vehicle in km/h.
>
> - **Returns**: `true` if the speed was successfully applied, `false` if the vehicle ID is invalid or if the directional velocity is zero.

#### Example usage of GiveVehicleSpeed

```pawn
new vehicleid = CreateVehicle(411, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0, false);
new Float:kmh = 100.0;
if (GiveVehicleSpeed(vehicleid, kmh)) {
    printf("Vehicle %d speed set to %.2f km/h.", vehicleid, kmh);
} else {
    printf("Failed to set speed for vehicle %d.", vehicleid);
}
```

### `GetVehicleRotation`

```pawn
GetVehicleRotation(vehicleid, &Float:rx, &Float:ry, &Float:rz)
```

> Retrieves the rotation of a vehicle in Euler angles (roll, pitch, yaw).
>
> - **vehicleid**: The ID of the vehicle.
> - **rx**: Reference to a float that will receive the roll angle.
> - **ry**: Reference to a float that will receive the pitch angle.
> - **rz**: Reference to a float that will receive the yaw angle.
>
> - **Returns**: `true` if the rotation was successfully retrieved, `false` if the vehicle ID is invalid.

#### Example usage of GetVehicleRotation

```pawn
new vehicleid = CreateVehicle(411, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0, false);
new Float:rx, Float:ry, Float:rz;
if (GetVehicleRotation(vehicleid, rx, ry, rz)) {
    printf("Vehicle %d rotation: roll=%.2f, pitch=%.2f, yaw=%.2f", vehicleid, rx, ry, rz);
} else {
    printf("Failed to get rotation for vehicle %d.", vehicleid);
}
```
