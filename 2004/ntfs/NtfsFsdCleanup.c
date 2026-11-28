/*
 * XREFs of NtfsFsdCleanup @ 0x1C00E5230
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C0004280 (NtfsPreRequestProcessingExtend.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsGetVcbFromIrp @ 0x1C00047A0 (NtfsGetVcbFromIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004AA0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C000A604 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000C7F4 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x1C00D1DC8 (NtfsWaitForOplockCompletionEvent.c)
 *     NtfsCommonCleanup @ 0x1C00EE3F0 (NtfsCommonCleanup.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0107DF4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C010E914 (NtfsCommonCleanupOnNewStack.c)
 */

__int64 __fastcall NtfsFsdCleanup(__int64 a1, unsigned __int64 a2)
{
  int v4; // r15d
  __int64 VcbFromIrp; // rax
  ULONG_PTR v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // r9
  unsigned int v9; // eax
  _QWORD *v11; // [rsp+38h] [rbp-310h] BYREF
  unsigned __int64 HighLimit; // [rsp+40h] [rbp-308h] BYREF
  unsigned __int64 LowLimit[2]; // [rsp+48h] [rbp-300h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-2F0h] BYREF
  _OWORD v15[2]; // [rsp+70h] [rbp-2D8h] BYREF
  __int64 v16; // [rsp+90h] [rbp-2B8h]
  _QWORD Context[76]; // [rsp+A0h] [rbp-2A8h] BYREF
  _OWORD v18[2]; // [rsp+300h] [rbp-48h] BYREF

  LowLimit[1] = a2;
  memset(v15, 0, sizeof(v15));
  v16 = 0LL;
  memset(Context, 0, 0x258uLL);
  v4 = 0;
  memset(&Event, 0, sizeof(Event));
  if ( *(_WORD *)(a1 + 2) == 336 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 56) = 1LL;
    IofCompleteRequest((PIRP)a2, 1);
    return 0LL;
  }
  else
  {
    VcbFromIrp = NtfsGetVcbFromIrp(a2);
    v6 = NtfsInitializeTopLevelIrp((__int64)v15, 0, VcbFromIrp);
    v11 = Context;
    v7 = NtfsInitializeIrpContextInternal(a2, 1, 0, (unsigned __int64 *)&v11);
    if ( !v7 )
      *((_WORD *)v11 + 1) = 600;
    if ( (v7 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags && v7 < 0xFFFFFFED && v7 != -1073741802 && v7 + 2147483643 > 1 && v7 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(0LL, v7, 459126LL);
      LOBYTE(v8) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v7, v8, 0);
    }
    else
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)Context, v6);
      memset(v18, 0, sizeof(v18));
      Context[4] = v18;
      HIWORD(Context[3]) = 4;
      Context[26] = &Event;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      KeEnterCriticalRegion();
      do
      {
        if ( v7 )
          HIDWORD(Context[53]) |= 0x100u;
        if ( v7 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(Context);
          if ( (unsigned int)++v4 >= 2 )
            HIDWORD(Context[0]) |= 0x10u;
        }
        else if ( v7 == 871 )
        {
          *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
          NtfsWaitForOplockCompletionEvent((__int64)Context, (_IRP *)a2, 0LL, (struct _KEVENT *)Context[26], 3, 0);
          v7 = 0;
        }
        NtfsPreRequestProcessingExtend((__int64)Context, v7);
        HighLimit = 0LL;
        LowLimit[0] = 0LL;
        IoGetStackLimits(LowLimit, &HighLimit);
        if ( (unsigned __int64)&LowLimit[-1] - LowLimit[0] <= 0x3C00 )
          v9 = NtfsCommonCleanupOnNewStack(Context, a2);
        else
          v9 = NtfsCommonCleanup(Context);
        v7 = v9;
      }
      while ( v9 == -1073741608 || v9 == -1073741432 || v9 == 871 );
      KeLeaveCriticalRegion();
    }
    return v7;
  }
}
