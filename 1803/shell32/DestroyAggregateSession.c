/*
 * XREFs of DestroyAggregateSession @ 0x18048457C
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x18008DED0 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x180484314 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(void *Block)
{
  if ( Block )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)Block);
    free(Block);
  }
}
