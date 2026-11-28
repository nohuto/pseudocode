/*
 * XREFs of WfpCreateFastRWLock @ 0x1C014D5F8
 * Callers:
 *     AleInitMasterHashTable @ 0x1C012EBE8 (AleInitMasterHashTable.c)
 *     WfpAleInitializeRemoteEndpointPartition @ 0x1C01366FC (WfpAleInitializeRemoteEndpointPartition.c)
 *     WfpVpnAppTriggerInit @ 0x1C013BC90 (WfpVpnAppTriggerInit.c)
 *     WfpInitializeTimerManager @ 0x1C014CF84 (WfpInitializeTimerManager.c)
 *     IPsecFwAddFlowContext @ 0x1C017F220 (IPsecFwAddFlowContext.c)
 *     IPSecCreateSa @ 0x1C0182044 (IPSecCreateSa.c)
 *     IPsecInitS2STunnelInterfaceTable @ 0x1C0186654 (IPsecInitS2STunnelInterfaceTable.c)
 *     IPSecCreateItomIfdb @ 0x1C02458CC (IPSecCreateItomIfdb.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02460C0 (IPSecInitializeNsConnectionModule.c)
 *     IPsecInitMasterHashTable @ 0x1C0248444 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C024BBD4 (IPsecFwdStateInit.c)
 *     IdpStateInit @ 0x1C025589C (IdpStateInit.c)
 *     IdpQosInit @ 0x1C0256138 (IdpQosInit.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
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
