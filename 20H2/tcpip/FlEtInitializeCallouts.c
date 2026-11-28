/*
 * XREFs of FlEtInitializeCallouts @ 0x1C01A90F0
 * Callers:
 *     Fl6tStart @ 0x1C01A8680 (Fl6tStart.c)
 * Callees:
 *     FlEtRegisterCallouts @ 0x1C01A913C (FlEtRegisterCallouts.c)
 *     HashTableInitialize @ 0x1C01A93E0 (HashTableInitialize.c)
 */

__int64 FlEtInitializeCallouts()
{
  TeredoFilterSet = (PKSPIN_LOCK)ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x840uLL, 0x676E6C46u, LowPoolPriority);
  if ( !TeredoFilterSet )
    return 8LL;
  HashTableInitialize();
  return FlEtRegisterCallouts();
}
