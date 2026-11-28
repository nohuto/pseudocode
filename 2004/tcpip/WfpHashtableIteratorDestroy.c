/*
 * XREFs of WfpHashtableIteratorDestroy @ 0x1C014C2AC
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C02464DC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C02497EC (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0253624 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0253F5C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpHashtableIteratorDestroy(__int64 a1)
{
  RtlEndEnumerationHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
}
