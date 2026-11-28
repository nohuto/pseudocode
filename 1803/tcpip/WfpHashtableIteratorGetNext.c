/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C0143970
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C011A158 (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C012BD08 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C012D80C (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C0131678 (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0131768 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C013236C (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C01323C8 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01331B8 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C0143864 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C017A470 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C017A6D0 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C0223EDC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0226F90 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C02305F0 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0230F5C (IdpQosDeleteAllFlows.c)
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
