/*
 * XREFs of FlEtInitializeCallouts @ 0x1C00D5C28
 * Callers:
 *     Fl6tStart @ 0x1C00D59E0 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C00D5C74 (FlEtRegisterCallouts.c)
 *     HashTableInitialize @ 0x1C00D5D20 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
  if ( !TeredoFilterSet )
    return 8LL;
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
