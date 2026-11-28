/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C0198978
 * Callers:
 *     Fl6tStart @ 0x1C0197EC0 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01989A8 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C0198C94 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
