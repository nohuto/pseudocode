/*
 * XREFs of PciStallForPowerChange @ 0x1C0009830
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C00096B4 (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x1C00131B0 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C00134F0 (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C050 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  char i; // al
  unsigned int v6; // r8d
  unsigned int v7; // edi
  char v8; // al
  int v9; // edx
  __int64 v11; // [rsp+28h] [rbp-70h]
  __int64 v12; // [rsp+30h] [rbp-68h]
  __int64 v13; // [rsp+38h] [rbp-60h]
  int v14; // [rsp+40h] [rbp-58h]
  int v15; // [rsp+48h] [rbp-50h]
  unsigned int v16; // [rsp+50h] [rbp-48h]
  __int16 v17; // [rsp+A0h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+B0h] [rbp+18h] BYREF

  v17 = 0;
  CurrentIrql = KeGetCurrentIrql();
  for ( i = *(_BYTE *)(a1 + 1268); i; i = *(_BYTE *)(a1 + 1268) )
  {
    if ( i != 100 )
    {
      v6 = 4096;
      v7 = *(unsigned __int8 *)(a1 + 51) + 4;
      if ( (*(_DWORD *)(a1 + 1384) & 0x10000) == 0 )
        v6 = 256;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 51) + 6 <= v6 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int, _DWORD, _DWORD, int, int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 28),
               *(unsigned int *)(a1 + 32),
               &v17,
               v7,
               2,
               v12,
               v13,
               v14,
               v15,
               v16) != 2 )
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v7, 1uLL);
        v8 = v17;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        {
          v16 = v6;
          v15 = 2;
          v14 = *(unsigned __int8 *)(a1 + 51) + 4;
          LODWORD(v13) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
          LODWORD(v12) = *(_DWORD *)(a1 + 32) & 0x1F;
          WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), v12, v6, 11);
        }
        v8 = -1;
        v17 = -1;
      }
      if ( (v8 & 3) == a2 - 1 )
        return 0LL;
      if ( *(_BYTE *)(a1 + 1268) == 1
        && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        LODWORD(v13) = v8 & 3;
        LODWORD(v12) = (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5;
        LODWORD(v11) = *(_DWORD *)(a1 + 32) & 0x1F;
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
          4u,
          6u,
          0x23u,
          (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
          v11,
          v12,
          v13);
      }
      i = *(_BYTE *)(a1 + 1268);
      *(_DWORD *)(a1 + 1092) = 1000;
    }
    *(_BYTE *)(a1 + 1268) = i - 1;
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1092));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1092);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v9 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      v9,
      6,
      36,
      (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  }
  return 3221225862LL;
}
