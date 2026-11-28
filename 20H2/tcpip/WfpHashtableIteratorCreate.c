/*
 * XREFs of WfpHashtableIteratorCreate @ 0x1C014CE88
 * Callers:
 *     IPsecVisitHashTableEntries @ 0x1C02484DC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024B7EC (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0255624 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0255F5C (IdpQosDeleteAllFlows.c)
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
