/*
 * XREFs of FlEtUninitializeCallouts @ 0x1C01A91EC
 * Callers:
 *     Fl6tStart @ 0x1C01A8680 (Fl6tStart.c)
 * Callees:
 *     FlEtUnregisterCallouts @ 0x1C01A9220 (FlEtUnregisterCallouts.c)
 *     HashTableUninitialize @ 0x1C01A9428 (HashTableUninitialize.c)
 */

void FlEtUninitializeCallouts()
{
  FlEtUnregisterCallouts(4LL);
  HashTableUninitialize();
  ExFreePoolWithTag(TeredoFilterSet, 0);
}
