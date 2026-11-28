/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C0184090
 * Callers:
 *     EfsRpcInit @ 0x1C0183D88 (EfsRpcInit.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C0184184 (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C0184220 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C01842C4 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C025C594 (DestroyAggregateSession.c)
 */

TLG_STATUS __fastcall TlgRegisterAggregateProviderEx(__int64 a1, __int64 a2)
{
  __int64 TlgAggregateSession; // rax
  void *v3; // rbx
  TLG_STATUS v4; // esi
  __int64 v5; // rax
  __int64 *v6; // rcx

  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v3 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C008F0B0, 0LL, 0LL);
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = &dword_1C008F0B0;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v4 = TraceLoggingRegisterEx(
         (TraceLoggingHProvider)&dword_1C008F0B0,
         (TLG_PENABLECALLBACK)TlgAggregateInternalRegisteredProviderEtwCallback,
         v3);
  if ( v4 < 0 )
  {
    DestroyAggregateSession(v3);
    return v4;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C0094EA0, 0LL);
    v5 = qword_1C0096A80;
    if ( !qword_1C0096A80 )
    {
      TraceLoggingRegisterEx(
        (TraceLoggingHProvider)&dword_1C008F220,
        (TLG_PENABLECALLBACK)TlgAggregateInternalProviderCallback,
        0LL);
      v5 = qword_1C0096A80;
    }
    v6 = &qword_1C0096A80;
    while ( v5 )
    {
      if ( *(int **)(v5 + 344) == &dword_1C008F0B0 )
        goto LABEL_8;
      v6 = (__int64 *)(v5 + 352);
      v5 = *(_QWORD *)(v5 + 352);
    }
    *v6 = (__int64)v3;
LABEL_8:
    ExReleasePushLockExclusiveEx(&unk_1C0094EA0, 0LL);
    return 0;
  }
}
