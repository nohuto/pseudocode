/*
 * XREFs of PciSetHardwarePowerStateDispatch @ 0x1C00096B4
 * Callers:
 *     PciPowerUpDevice @ 0x1C000146C (PciPowerUpDevice.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     PciPowerDownDeviceTimerDpc @ 0x1C0017700 (PciPowerDownDeviceTimerDpc.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     PciStallForPowerChange @ 0x1C0009830 (PciStallForPowerChange.c)
 *     PciSetHardwarePowerStatePreamble @ 0x1C0009B00 (PciSetHardwarePowerStatePreamble.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C00177A8 (PciSetHardwarePowerStateLogError.c)
 */

__int64 __fastcall PciSetHardwarePowerStateDispatch(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  char v6; // bp
  unsigned int v7; // r8d
  __int16 v8; // [rsp+60h] [rbp+8h] BYREF
  char v9; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0;
  v8 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      4u,
      6u,
      0x22u,
      (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      a2);
  if ( (*(_DWORD *)(a1 + 1408) & 0x20000000) != 0 )
    return 0LL;
  if ( *(_DWORD *)(a1 + 1092) )
  {
    v6 = 1;
  }
  else
  {
    v6 = 0;
    result = PciSetHardwarePowerStatePreamble(a1, a2, &v8);
    if ( (int)result < 0 )
      return result;
  }
  if ( *(_DWORD *)(a1 + 1084) != a2 && (!PciKsrShutdown || a2 == 1) )
  {
    if ( !v6 )
    {
      v7 = *(unsigned __int8 *)(a1 + 51) + 4;
      v8 ^= ((unsigned __int8)v8 ^ (unsigned __int8)(a2 - 1)) & 3;
      PciWriteDeviceConfig(a1, (__int64)&v8, v7, 2);
      *(_BYTE *)(a1 + 1268) = 100;
      if ( a2 == 1 )
        *(_QWORD *)(a1 + 1344) = KeQueryInterruptTimePrecise(&v9);
    }
    v2 = PciStallForPowerChange(a1, a2);
    if ( (int)(v2 + 0x80000000) >= 0 && v2 != -1073741608 )
      PciSetHardwarePowerStateLogError(a1, a2);
  }
  return v2;
}
