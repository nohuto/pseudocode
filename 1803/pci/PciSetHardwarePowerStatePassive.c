/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C0036F38
 * Callers:
 *     PciDevice_Remove @ 0x1C0006CB0 (PciDevice_Remove.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0039C90 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0041FC0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C000144C (PciSetHardwarePowerStateReset.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0003B20 (PciSetHardwarePowerStatePreamble.c)
 *     PciStallForPowerChange @ 0x1C0003C20 (PciStallForPowerChange.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C001671C (PciSetHardwarePowerStateLogError.c)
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
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
    4u,
    6u,
    0x21u,
    (__int64)&WPP_e14dae9ced483182384b9d49281fe698_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
    a2);
  if ( (*(_DWORD *)(a1 + 1344) & 0x20000000) != 0 )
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
