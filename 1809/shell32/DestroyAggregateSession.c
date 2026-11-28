/*
 * XREFs of DestroyAggregateSession @ 0x1804F9CF8
 * Callers:
 *     TlgRegisterAggregateProviderEx @ 0x1800A8490 (TlgRegisterAggregateProviderEx.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x1804F9C90 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void __fastcall DestroyAggregateSession(void *Block)
{
  if ( Block )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)Block);
    free(Block);
  }
}
