/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01A83FC
 * Callers:
 *     Fl6tStart @ 0x1C01A7890 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01A8430 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01A8638 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
