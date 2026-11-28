/*
 * XREFs of TlgRegisterAggregateProviderEx @ 0x1C0214780
 * Callers:
 *     EfsRpcInit @ 0x1C02140B8 (EfsRpcInit.c)
 *     TlgRegisterAggregateProvider @ 0x1C021476C (TlgRegisterAggregateProvider.c)
 * Callees:
 *     ComputeFlushPeriod @ 0x1C021435C (ComputeFlushPeriod.c)
 *     CreateTlgAggregateSession @ 0x1C0214400 (CreateTlgAggregateSession.c)
 *     DestroyAggregateSession @ 0x1C0214544 (DestroyAggregateSession.c)
 *     TraceLoggingRegisterEx @ 0x1C0214984 (TraceLoggingRegisterEx.c)
 */

TLG_STATUS __fastcall TlgRegisterAggregateProviderEx(TraceLoggingHProvider hProvider)
{
  _QWORD *TlgAggregateSession; // rax
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  TLG_STATUS v6; // esi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 *v9; // rcx

  TlgAggregateSession = CreateTlgAggregateSession(0, 1);
  v3 = TlgAggregateSession;
  if ( !TlgAggregateSession )
    return TraceLoggingRegisterEx(hProvider, 0LL, 0LL);
  TlgAggregateSession[41] = 0LL;
  TlgAggregateSession[42] = 0LL;
  TlgAggregateSession[43] = hProvider;
  *((_BYTE *)TlgAggregateSession + 373) = 0;
  *((_DWORD *)TlgAggregateSession + 92) = ComputeFlushPeriod((unsigned __int64)TlgAggregateSession);
  v6 = TraceLoggingRegisterEx(hProvider, (TLG_PENABLECALLBACK)TlgAggregateInternalRegisteredProviderEtwCallback, v3);
  if ( v6 >= 0 )
  {
    ExAcquirePushLockExclusiveEx(&unk_1C01EA900, 0LL);
    v8 = qword_1C01EDC78;
    if ( !qword_1C01EDC78 )
    {
      TraceLoggingRegisterEx(
        (TraceLoggingHProvider)&dword_1C01E4980,
        (TLG_PENABLECALLBACK)TlgAggregateInternalProviderCallback,
        0LL);
      v8 = qword_1C01EDC78;
    }
    v9 = &qword_1C01EDC78;
    while ( v8 )
    {
      if ( *(TraceLoggingHProvider *)(v8 + 344) == hProvider )
        goto LABEL_12;
      v9 = (__int64 *)(v8 + 352);
      v8 = *(_QWORD *)(v8 + 352);
    }
    *v9 = (__int64)v3;
LABEL_12:
    ExReleasePushLockExclusiveEx(&unk_1C01EA900, 0LL);
    return 0;
  }
  else
  {
    DestroyAggregateSession(v3, v5, v7);
    return v6;
  }
}
