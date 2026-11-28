/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C01752C8
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C015139C (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C015F18C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0160DCC (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C016523C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C0165348 (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C0165FAC (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C0166014 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0166BD8 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C017518C (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C01A02C8 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C01A0544 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C0244F18 (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C0247E10 (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C025186C (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0252160 (IdpQosDeleteAllFlows.c)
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
