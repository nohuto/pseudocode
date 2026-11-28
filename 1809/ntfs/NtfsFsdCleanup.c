/*
 * XREFs of NtfsFsdCleanup @ 0x1C00CD350
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0184DD4 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, __int64 a2)
{
  int v4; // r14d
  ULONG_PTR v5; // rsi
  int v6; // eax
  __int64 v7; // r9
  unsigned __int32 v8; // edi
  unsigned __int32 v9; // eax
  int v11; // [rsp+30h] [rbp-2D8h]
  unsigned __int64 HighLimit; // [rsp+38h] [rbp-2D0h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+40h] [rbp-2C8h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-2B8h] BYREF
  _BYTE v15[40]; // [rsp+68h] [rbp-2A0h] BYREF
  _BYTE Context[4]; // [rsp+90h] [rbp-278h] BYREF
  int v17; // [rsp+94h] [rbp-274h]
  __int16 v18; // [rsp+AAh] [rbp-25Eh]
  _BYTE *v19; // [rsp+B0h] [rbp-258h]
  PVOID Object; // [rsp+140h] [rbp-1C8h]
  int v21; // [rsp+21Ch] [rbp-ECh]
  _BYTE v22[32]; // [rsp+2D0h] [rbp-38h] BYREF

  LowLimit[1] = a2;
  memset(v15, 0, sizeof(v15));
  v4 = 0;
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v15, 0, 0);
    v6 = NtfsInitializeLocalIrpContext(a2, (__int64)Context);
    v8 = v6;
    v11 = v6;
    if ( v6 < 0 )
    {
      v8 = v6;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, 459129LL);
      LOBYTE(v7) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v11, v7, 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v5);
      memset(v22, 0, sizeof(v22));
      v19 = v22;
      v18 = 4;
      Object = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v8 )
          v21 |= 0x100u;
        if ( v8 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(Context);
          if ( (unsigned int)++v4 >= 2 )
            v17 |= 0x10u;
        }
        else if ( v8 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          v8 = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        }
        NtfsPreRequestProcessingExtend((__int64)Context, v8);
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3000 )
          v9 = NtfsCommonCleanupOnNewStack(Context, a2);
        else
          v9 = NtfsCommonCleanup(Context);
        v8 = v9;
      }
      while ( v9 == -1073741608 || v9 == -1073741432 || v9 == 871 );
      KeLeaveCriticalRegion();
    }
    return v8;
  }
}
