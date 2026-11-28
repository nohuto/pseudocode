/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C022C060
 * Callers:
 *     TlgRegisterAggregateProvider @ 0x1C022C04C (TlgRegisterAggregateProvider.c)
 *     EfsRpcInit @ 0x1C022C3F4 (EfsRpcInit.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x1C022C160 (TraceLoggingRegisterEx.c)
 *     ComputeFlushPeriod @ 0x1C022C1FC (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C022C2A0 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C0238568 (DestroyAggregateSession.c)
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
  v5 = TraceLoggingRegisterEx(hProvider, TlgAggregateInternalRegisteredProviderEtwCallback, v4);
  if ( v5 < 0 )
  {
    DestroyAggregateSession(v4);
    return v5;
  }
  else
  {
    ExAcquirePushLockExclusiveEx(&unk_1C020B8E0, 0LL);
    v6 = qword_1C020C7D0;
    if ( !qword_1C020C7D0 )
    {
      TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_1C02053C8, TlgAggregateInternalProviderCallback, 0LL);
      v6 = qword_1C020C7D0;
    }
    v7 = &qword_1C020C7D0;
    while ( v6 )
    {
      if ( *(TraceLoggingHProvider *)(v6 + 344) == hProvider )
        goto LABEL_10;
      v7 = (__int64 *)(v6 + 352);
      v6 = *(_QWORD *)(v6 + 352);
    }
    *v7 = (__int64)v4;
LABEL_10:
    ExReleasePushLockExclusiveEx(&unk_1C020B8E0, 0LL);
    return 0;
  }
}
