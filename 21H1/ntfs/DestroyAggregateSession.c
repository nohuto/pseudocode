/*
 * XREFs of DestroyAggregateSession @ 0x1C0293424
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1C01A63EC (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x1C01A6630 (CreateTlgAggregateSession.c)
 *     TlgUnregisterAggregateProvider @ 0x1C02937F4 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C0293394 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(_QWORD *P, __int64 a2, __int64 a3)
{
  void *v4; // rcx

  if ( P )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)P, a2, a3);
    v4 = (void *)P[33];
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    ExFreePoolWithTag(P, 0);
  }
}
