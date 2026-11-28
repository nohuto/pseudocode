/*
 * XREFs of WfpHashtableIteratorCreate @ 0x1C01766E4
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C0249160 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024C0C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0255878 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C025619C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall WfpHashtableIteratorCreate(_RTL_DYNAMIC_HASH_TABLE *a1, __int64 a2)
{
  BOOLEAN result; // al

  result = RtlInitEnumerationHashTable(a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 8));
  *(_QWORD *)a2 = a1;
  return result;
}
