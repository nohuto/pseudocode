/*
 * XREFs of WfpCreateFastRWLock @ 0x1C00BB630
 * Callers:
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C00BA1FC (IPsecInitS2STunnelInterfaceTable.c)
 *     AleInitMasterHashTable @ 0x1C00BA35C (AleInitMasterHashTable.c)
 *     WfpInitializeTimerManager @ 0x1C00BADC0 (WfpInitializeTimerManager.c)
 *     WfpVpnAppTriggerInit @ 0x1C00BAECC (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C00BB43C (WfpAleInitializeRemoteEndpointPartition.c)
 *     IPsecFwAddFlowContext @ 0x1C0197FF0 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C019AB74 (IPSecCreateSa.c)
 *     IPSecCreateItomIfdb @ 0x1C0235810 (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C0235870 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0235A90 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0235C9C (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025110C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C025117C (IdpQosInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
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
