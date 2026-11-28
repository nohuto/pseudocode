/*
 * XREFs of FlEtInitializeCallouts @ 0x1C00C9588
 * Callers:
 *     Fl6tStart @ 0x1C00C9330 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C00C95D4 (FlEtRegisterCallouts.c)
 *     HashTableInitialize @ 0x1C00C9680 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
  if ( !TeredoFilterSet )
    return 8LL;
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
