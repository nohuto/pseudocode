/*
 * XREFs of FlEtInitializeCallouts @ 0x1C00C6ED8
 * Callers:
 *     Fl6tStart @ 0x1C00C6C80 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C00C6F24 (FlEtRegisterCallouts.c)
 *     HashTableInitialize @ 0x1C00C6FD0 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
  if ( !TeredoFilterSet )
    return 8LL;
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
