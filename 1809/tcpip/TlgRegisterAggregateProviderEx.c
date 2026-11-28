/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C0227E7C
 * Callers:
 *     EfsRpcInit @ 0x1C0227D38 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C0227E68 (TlgRegisterAggregateProvider.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C0227F7C (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C0228018 (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C02280BC (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C02344E8 (DestroyAggregateSession.c)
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
    ExAcquirePushLockExclusiveEx(&unk_1C0207C20, 0LL);
    v6 = qword_1C02089C8;
    if ( !qword_1C02089C8 )
    {
      TraceLoggingRegisterEx(
        (TraceLoggingHProvider)&dword_1C0201438,
        (TLG_PENABLECALLBACK)TlgAggregateInternalProviderCallback,
        0LL);
      v6 = qword_1C02089C8;
    }
    v7 = &qword_1C02089C8;
    while ( v6 )
    {
      if ( *(TraceLoggingHProvider *)(v6 + 344) == hProvider )
        goto LABEL_10;
      v7 = (__int64 *)(v6 + 352);
      v6 = *(_QWORD *)(v6 + 352);
    }
    *v7 = (__int64)v4;
LABEL_10:
    ExReleasePushLockExclusiveEx(&unk_1C0207C20, 0LL);
    return 0;
  }
}
