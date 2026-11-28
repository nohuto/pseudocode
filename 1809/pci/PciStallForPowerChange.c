/*
 * XREFs of PciStallForPowerChange @ 0x1C00030A0
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0002A0C (PciSetHardwarePowerStateDispatch.c)
 *     PciDebugDevicePowerCallback @ 0x1C0012F20 (PciDebugDevicePowerCallback.c)
 *     PciEarlyRestoreDevice @ 0x1C001318C (PciEarlyRestoreDevice.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0039C70 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002B64 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016634 (WPP_RECORDER_SF_DDDDDD_ea_1C0016634.c)
 */

__int64 __fastcall PciStallForPowerChange(__int64 a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  char i; // al
  unsigned int v6; // r8d
  unsigned int v7; // edi
  char v8; // al
  int v9; // r8d
  int v11; // edx
  __int64 v12; // [rsp+28h] [rbp-60h]
  __int64 v13; // [rsp+30h] [rbp-58h]
  __int64 v14; // [rsp+38h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-48h]
  int v16; // [rsp+48h] [rbp-40h]
  unsigned int v17; // [rsp+50h] [rbp-38h]
  __int16 v18; // [rsp+90h] [rbp+8h] BYREF
  LARGE_INTEGER Interval; // [rsp+A0h] [rbp+18h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  for ( i = *(_BYTE *)(a1 + 1220); i; i = *(_BYTE *)(a1 + 1220) )
  {
    if ( i != 100 )
    {
      v6 = 4096;
      v7 = *(unsigned __int8 *)(a1 + 47) + 4;
      if ( (*(_DWORD *)(a1 + 1336) & 0x10000) == 0 )
        v6 = 256;
      if ( (unsigned int)*(unsigned __int8 *)(a1 + 47) + 6 > v6 )
      {
        v17 = v6;
        v16 = 2;
        v15 = *(unsigned __int8 *)(a1 + 47) + 4;
        LODWORD(v14) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v13) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL), v13, v6, 11);
        v8 = -1;
        v18 = -1;
      }
      else
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int, _DWORD, _DWORD, int, int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 32LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 24),
               *(unsigned int *)(a1 + 28),
               &v18,
               v7,
               2,
               v13,
               v14,
               v15,
               v16,
               v17) != 2 )
          KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v7, 1uLL);
        v8 = v18;
      }
      v9 = v8 & 3;
      if ( v9 == a2 - 1 )
        return 0LL;
      i = *(_BYTE *)(a1 + 1220);
      if ( i == 1 )
      {
        LODWORD(v14) = v9;
        LODWORD(v13) = (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5;
        LODWORD(v12) = *(_DWORD *)(a1 + 28) & 0x1F;
        WPP_RECORDER_SF_DDL(
          *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
          4u,
          6u,
          0x23u,
          (__int64)&WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids,
          v12,
          v13,
          v14);
        i = *(_BYTE *)(a1 + 1220);
      }
      *(_DWORD *)(a1 + 1044) = 1000;
    }
    *(_BYTE *)(a1 + 1220) = i - 1;
    if ( CurrentIrql >= 2u )
    {
      if ( CurrentIrql == 2 )
        return 3221225688LL;
      KeStallExecutionProcessor(*(_DWORD *)(a1 + 1044));
    }
    else
    {
      Interval.QuadPart = -10 * *(_DWORD *)(a1 + 1044);
      Interval.QuadPart -= KeQueryTimeIncrement() - 1;
      KeDelayExecutionThread(0, 0, &Interval);
    }
  }
  v11 = *(_DWORD *)(a1 + 28) & 0x1F;
  LOBYTE(v11) = 4;
  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
    v11,
    6,
    36,
    (__int64)&WPP_be1a2b9ab1823de344e46f8b6d3fc818_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  return 3221225862LL;
}
