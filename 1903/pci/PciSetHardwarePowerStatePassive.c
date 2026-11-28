/*
 * XREFs of PciSetHardwarePowerStatePassive @ 0x1C004C050
 * Callers:
 *     PciDevice_Remove @ 0x1C0006450 (PciDevice_Remove.c)
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     PciDevice_DeviceEnumerated @ 0x1C0043CF0 (PciDevice_DeviceEnumerated.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0047EE0 (PciDevice_SurpriseRemoval.c)
 *     PciAttemptDeviceReset @ 0x1C0059EA8 (PciAttemptDeviceReset.c)
 * Callees:
 *     PciSetHardwarePowerStateReset @ 0x1C0001534 (PciSetHardwarePowerStateReset.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     PciStallForPowerChange @ 0x1C0009830 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0009B00 (PciSetHardwarePowerStatePreamble.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00177A8 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePassive(__int64 a1, int a2)
{
  unsigned int v2; // esi
  __int64 v6; // rcx
  int v7; // ebp
  __int16 v8; // ax
  int v9; // r8d
  char v10; // cl
  __int16 v11; // [rsp+60h] [rbp+8h] BYREF
  char v12; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      4u,
      6u,
      0x21u,
      (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  if ( (*(_DWORD *)(a1 + 1408) & 0x20000000) != 0 )
    return 0LL;
  PciSetHardwarePowerStateReset(a1);
  v7 = PciSetHardwarePowerStatePreamble(v6, a2, &v11);
  if ( v7 >= 0 )
  {
    if ( *(_DWORD *)(a1 + 1084) != a2 )
    {
      v8 = v11;
      v9 = *(unsigned __int8 *)(a1 + 51);
      v10 = v11 ^ (a2 - 1);
      *(_BYTE *)(a1 + 1268) = 100;
      v11 = v10 & 3 ^ v8;
      PciWriteDeviceConfig(a1, (__int64)&v11, v9 + 4, 2);
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1344) = KeQueryInterruptTimePrecise(&v12);
      return (unsigned int)PciStallForPowerChange(a1, a2);
    }
    return v2;
  }
  else
  {
    PciSetHardwarePowerStateLogError(a1, a2);
    return (unsigned int)v7;
  }
}
