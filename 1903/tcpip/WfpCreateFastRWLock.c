/*
 * XREFs of WfpCreateFastRWLock @ 0x1C00AA984
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00A9548 (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00A96A8 (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C00AA14C (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C00AA258 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00AA7B8 (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPsecFwAddFlowContext @ 0x1C0199680 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C019C24C (IPSecCreateSa.c)
 *     IPSecCreateItomIfdb @ 0x1C0239810 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0239870 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0239A90 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0239C9C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C0255108 (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0255178 (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C000217C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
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
