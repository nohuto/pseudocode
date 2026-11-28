/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01B6590
 * Callers:
 *     Fl6tStart @ 0x1C00C6C80 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01B65C4 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01B68D0 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
