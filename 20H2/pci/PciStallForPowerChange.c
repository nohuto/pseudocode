/*
 * XREFs of PciStallForPowerChange @ 0x1C0005D6C
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0004ED8 (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x1C0017B30 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C0017E80 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003E590 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0042010 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0005054 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006E8C (WPP_RECORDER_SF_DD.c)
 *     PciReadDeviceConfig @ 0x1C000BED0 (PciReadDeviceConfig.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  int v2; // esi
  unsigned __int8 CurrentIrql; // di
  char i; // al
  __int64 v7; // [rsp+28h] [rbp-40h]
  __int64 v8; // [rsp+30h] [rbp-38h]
  __int64 v9; // [rsp+38h] [rbp-30h]
  __int16 v10; // [rsp+70h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  v10 = 0;
  CurrentIrql = KeGetCurrentIrql();
  for ( i = *(_BYTE *)(a1 + 1284); i; i = *(_BYTE *)(a1 + 1284) )
  {
    if ( i != 100 )
    {
      PciReadDeviceConfig(a1, &v10, (unsigned int)*(unsigned __int8 *)(a1 + 51) + 4, 2LL);
      if ( (v10 & 3) == v2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1284) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LODWORD(v9) = v10 & 3;
        LODWORD(v8) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v7) = *(_DWORD *)(a1 + 32) & 0x1F;
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
          4u,
          6u,
          0x23u,
          (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
          v7,
          v8,
          v9);
      }
      i = *(_BYTE *)(a1 + 1284);
      *(_DWORD *)(a1 + 1108) = 1000;
    }
    *(_BYTE *)(a1 + 1284) = i - 1;
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1108));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1108);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      a2,
      6,
      36,
      (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  return 3221225862LL;
}
