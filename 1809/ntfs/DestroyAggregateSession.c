/*
 * XREFs of DestroyAggregateSession @ 0x1C025C594
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1C0184090 (TlgRegisterAggregateProviderEx.c)
 *     CreateTlgAggregateSession @ 0x1C01842C4 (CreateTlgAggregateSession.c)
 *     TlgUnregisterAggregateProvider @ 0x1C025C9C4 (TlgUnregisterAggregateProvider.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1C025C500 (CancelTimerCallbacksAndDeleteTimer.c)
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
