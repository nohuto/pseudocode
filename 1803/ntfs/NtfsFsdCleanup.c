/*
 * XREFs of NtfsFsdCleanup @ 0x1C00FD260
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0019FC0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  unsigned int v4; // r14d
  ULONG_PTR v5; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // r9
  unsigned int v9; // eax
  int v10; // eax
  bool v11; // sf
  int v12; // ecx
  unsigned int v14; // [rsp+34h] [rbp-2F4h]
  _QWORD Parameter[5]; // [rsp+40h] [rbp-2E8h] BYREF
  struct _KEVENT Event; // [rsp+68h] [rbp-2C0h] BYREF
  _BYTE v17[48]; // [rsp+80h] [rbp-2A8h] BYREF
  _BYTE v18[4]; // [rsp+B0h] [rbp-278h] BYREF
  int v19; // [rsp+B4h] [rbp-274h]
  unsigned int v20; // [rsp+BCh] [rbp-26Ch]
  __int16 v21; // [rsp+CEh] [rbp-25Ah]
  _BYTE *v22; // [rsp+D0h] [rbp-258h]
  PVOID Object; // [rsp+160h] [rbp-1C8h]
  int v24; // [rsp+23Ch] [rbp-ECh]
  _BYTE v25[32]; // [rsp+2F0h] [rbp-38h] BYREF

  memset(v17, 0, 0x28uLL);
  v4 = 0;
  v14 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v5 = NtfsInitializeTopLevelIrp((__int64)v17, 0, 0);
    v6 = NtfsInitializeLocalIrpContext(a2, (__int64)v18);
    if ( (v6 & 0x80000000) == 0 )
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v18, v5);
      memset(v25, 0, sizeof(v25));
      v22 = v25;
      v21 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      while ( 1 )
      {
        if ( v6 )
          v24 |= 0x100u;
        if ( v6 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v18);
          v14 = ++v4;
          if ( v4 >= 2 )
            v19 |= 0x10u;
        }
        else if ( v6 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v6 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        NtfsPreRequestProcessingExtend((__int64)v18, v6);
        memset(Parameter, 0, sizeof(Parameter));
        Parameter[0] = v18;
        Parameter[1] = a2;
        v20 |= 1u;
        KeExpandKernelStackAndCalloutEx(NtfsCommonCleanupCallout, Parameter, 0x6000uLL, 0, NtfsReserveStackCleanup);
        v9 = v20 & 0xFFFFFFFE;
        v20 = v9;
        if ( (v9 & 2) == 0 )
          goto LABEL_20;
        v20 = v9 & 0xFFFFFFFD;
        v10 = Parameter[4];
        if ( NtfsStatusDebugFlags )
        {
          v11 = SLODWORD(Parameter[4]) < 0;
          if ( !LODWORD(Parameter[4]) )
            goto LABEL_12;
          NtfsStatusTraceAndDebugInternal((__int64)v18, LODWORD(Parameter[4]), 459044LL);
          v10 = Parameter[4];
        }
        v11 = v10 < 0;
LABEL_12:
        v12 = !v11;
        LOBYTE(v8) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)v18, a2, v10, v8, v12);
        v4 = v14;
LABEL_20:
        v6 = Parameter[4];
        if ( LODWORD(Parameter[4]) != -1073741608
          && LODWORD(Parameter[4]) != -1073741432
          && LODWORD(Parameter[4]) != 871 )
        {
          KeLeaveCriticalRegion();
          return v6;
        }
      }
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v6, 459127LL);
    LOBYTE(v7) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v6, v7, 0);
    return v6;
  }
}
