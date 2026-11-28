/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C0039C70
 * Callers:
 *     PciDevice_Remove @ 0x1C00015A0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x1C00367E0 (PciDevice_SurpriseRemoval.c)
 *     PciDevice_Start @ 0x1C003A990 (PciDevice_Start.c)
 *     PciDevice_DeviceEnumerated @ 0x1C003C490 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C003DE30 (PciProcessNewDevice.c)
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C000145C (PciSetHardwarePowerStateReset.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0002B64 (WPP_RECORDER_SF_DDL.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0002FA0 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C00030A0 (PciStallForPowerChange.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0017298 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // rcx
  int v6; // esi
  __int16 v7; // ax
  int v8; // r8d
  __int16 v9; // [rsp+50h] [rbp+8h] BYREF
  char v10; // [rsp+60h] [rbp+18h] BYREF

  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
    4u,
    6u,
    0x21u,
    (__int64)&WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1352) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v6 = PciSetHardwarePowerStatePreamble(v5, a2, &v9);
  result = 0LL;
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 1036) != a2 )
    {
      v7 = v9;
      v8 = *(unsigned __int8 *)(a1 + 47);
      *(_BYTE *)(a1 + 1220) = 100;
      v9 = ((unsigned __int8)v7 ^ (unsigned __int8)(a2 - 1)) & 3 ^ v7;
      PciWriteDeviceConfig(a1, (__int64)&v9, v8 + 4, 2);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1296) = KeQueryInterruptTimePrecise(&v10);
      return PciStallForPowerChange(a1, a2);
    }
  }
  else
  {
    PciSetHardwarePowerStateLogError(a1, a2);
    return (unsigned int)v6;
  }
  return result;
}
