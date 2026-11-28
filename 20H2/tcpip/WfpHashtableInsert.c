/*
 * XREFs of WfpHashtableInsert @ 0x1C009A1BC
 * Callers:
 *     WfpAleInsertEndpoint @ 0x1C0008A38 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C0015688 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00248F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C003EF80 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0048460 (WfpProcessInTransportStackIndication.c)
 *     WfpAleAuthorizeSend @ 0x1C0073C70 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009E2BC (WfpAleInsertCredentialInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C00A7660 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C0125EB8 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127494 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012DAE0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C0131CE0 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013AFA0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013B78C (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013E658 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C013EC18 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013F97C (WfpAleInsertProcessInformation.c)
 *     IdpCreateStateEntry @ 0x1C0188944 (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C02482E4 (IPSecInsertInHashTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0249E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024B638 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C0255B0C (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpHashtableInsert(_RTL_DYNAMIC_HASH_TABLE *a1, _RTL_DYNAMIC_HASH_TABLE_ENTRY *a2)
{
  ULONG_PTR Signature; // r8
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // rax

  Signature = a2->Signature;
  v3 = 0LL;
  if ( !Signature )
  {
    Signature = -1LL;
    a2->Signature = -1LL;
  }
  if ( !RtlInsertEntryHashTable(a1, a2, Signature, 0LL) )
  {
    v6 = WfpReportSysErrorAsNtStatus(v4, (int)"RtlCreateHashTable", -1073741801);
    v3 = v6;
    if ( v6 )
      WfpReportError(v6, (int)"WfpHashtableInsert");
  }
  return v3;
}
