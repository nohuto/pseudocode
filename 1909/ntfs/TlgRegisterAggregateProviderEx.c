/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C018311C
 * Callers:
 *     EfsRpcInit @ 0x1C0182DF0 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C0183108 (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C018321C (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C01832B8 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C018335C (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C0266A58 (DestroyAggregateSession.c)
 */

TLG_STATUS __fastcall TlgRegisterAggregateProviderEx(TraceLoggingHProvider hProvider, __int64 a2)
{
  __int64 TlgAggregateSession; // rax
  void *v4; // rbx
  TLG_STATUS v5; // esi
  __int64 v6; // rax
  __int64 *v7; // rcx

  LOBYTE(a2) = 1;
  TlgAggregateSession = CreateTlgAggregateSession(0LL, a2);
  v4 = (void *)TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx(hProvider, 0LL, 0LL);
  *(_QWORD *)(TlgAggregateSession + 328) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 336) = 0LL;
  *(_QWORD *)(TlgAggregateSession + 344) = hProvider;
  *(_BYTE *)(TlgAggregateSession + 373) = 0;
  *(_DWORD *)(TlgAggregateSession + 368) = ComputeFlushPeriod(TlgAggregateSession);
  v5 = TraceLoggingRegisterEx(hProvider, (TLG_PENABLECALLBACK)TlgAggregateInternalRegisteredProviderEtwCallback, v4);
  if ( v5 < 0 )
  {
    DestroyAggregateSession(v4);
    return v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C0093E18, 0LL);
    v6 = qword_1C0095A40;
    if ( !qword_1C0095A40 )
    {
      TraceLoggingRegisterEx(
        (TraceLoggingHProvider)&dword_1C008E220,
        (TLG_PENABLECALLBACK)TlgAggregateInternalProviderCallback,
        0LL);
      v6 = qword_1C0095A40;
    }
    v7 = &qword_1C0095A40;
    while ( v6 )
    {
      if ( *(TraceLoggingHProvider *)(v6 + 344) == hProvider )
        goto LABEL_8;
      v7 = (__int64 *)(v6 + 352);
      v6 = *(_QWORD *)(v6 + 352);
    }
    *v7 = (__int64)v4;
LABEL_8:
    ExReleasePushLockExclusiveEx(&unk_1C0093E18, 0LL);
    return 0;
  }
}
