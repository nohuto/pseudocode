/*
 * XREFs of WfpHashtableIteratorGetNext @ 0x1C014CEE4
 * Callers:
 *     ProcessConnectedUdpRedirect @ 0x1C0121BEC (ProcessConnectedUdpRedirect.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013405C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0135C3C (WfpAleEnumEndpoints.c)
 *     WfpDestroyAppSidTable @ 0x1C013A06C (WfpDestroyAppSidTable.c)
 *     WfpDestroyFilePathTable @ 0x1C013A18C (WfpDestroyFilePathTable.c)
 *     WfpRollbackAppSidTableEntries @ 0x1C013AEA8 (WfpRollbackAppSidTableEntries.c)
 *     WfpRollbackFilePathTableEntries @ 0x1C013AF24 (WfpRollbackFilePathTableEntries.c)
 *     WfpVpnAppTriggerUninit @ 0x1C013BE20 (WfpVpnAppTriggerUninit.c)
 *     WfpHashtableDestroy @ 0x1C014CDB4 (WfpHashtableDestroy.c)
 *     IdpEnumStateEntries @ 0x1C0188CAC (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x1C0188F44 (IdpQosUpdateStatistics.c)
 *     IPsecVisitHashTableEntries @ 0x1C02484DC (IPsecVisitHashTableEntries.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x1C024B7EC (IPsecDeleteAllFwdStateEntries.c)
 *     IdpDeleteAllStateEntries @ 0x1C0255624 (IdpDeleteAllStateEntries.c)
 *     IdpQosDeleteAllFlows @ 0x1C0255F5C (IdpQosDeleteAllFlows.c)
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
