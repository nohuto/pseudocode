/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01B6050
 * Callers:
 *     Fl6tStart @ 0x1C00C9330 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01B6084 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01B6390 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
