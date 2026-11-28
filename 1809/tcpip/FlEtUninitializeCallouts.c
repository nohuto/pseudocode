/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01B3200
 * Callers:
 *     Fl6tStart @ 0x1C00D59E0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01B3234 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01B3550 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
