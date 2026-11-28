/*
 * XREFs of WfpCreateFastRWLock @ 0x1C014405C
 * Callers:
 *     AleInitMasterHashTable @ 0x1C0126F18 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C012E1C8 (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x1C013304C (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x1C0143A58 (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x1C0170E50 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C0173B38 (IPSecCreateSa.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0177FD8 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecCreateItomIfdb @ 0x1C0221380 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0221AE4 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0223E44 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0227340 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C023083C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0231144 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpCreateFastRWLock(PNDIS_RW_LOCK_EX *a1)
{
  __int64 v2; // rbx
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v4; // rcx

  v2 = 0LL;
  RWLock = NdisAllocateRWLock(gNdisGenericObject);
  if ( RWLock )
    *a1 = RWLock;
  else
    v2 = WfpReportSysErrorAsNtStatus(v4, (int)"NdisAllocateRWLock", -1073741801);
  if ( v2 )
    WfpReportError(v2, (int)"WfpCreateFastRWLock");
  return v2;
}
