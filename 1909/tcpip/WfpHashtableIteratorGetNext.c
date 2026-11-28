/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C017673C
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C015299C (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0160978 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C01626EC (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C0166698 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C01667B4 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C01674B8 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C0167530 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C016817C (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C01765EC (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C01A158C (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C01A1820 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C0249160 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024C0C0 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0255878 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C025619C (IdpQosDeleteAllFlows.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall WfpHashtableIteratorGetNext(__int64 a1, PRTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v3; // rax

  v3 = RtlEnumerateEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)a1, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a1 + 8));
  *a2 = v3;
  return v3 != 0LL;
}
