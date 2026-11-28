/*
 * XREFs of WfpHashtableInsert @ 0x1C00927C0
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0006EC8 (WfpAleAuthorizeConnect.c)
 *     WfpAleAuthorizeSend @ 0x1C000CA0C (WfpAleAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0010B30 (WfpAlepAuthorizeConnect.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0025ED0 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002A730 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C005AB50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0081E18 (WfpAleInsertEndpoint.c)
 *     AleInspectTcpDatagram @ 0x1C00899C0 (AleInspectTcpDatagram.c)
 *     WfpAleInsertProcessInformation @ 0x1C00A6454 (WfpAleInsertProcessInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00A65C4 (WfpAleInsertCredentialInformation.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BE194 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C01554B0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C015A97C (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C015E540 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01675A8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C0167DA8 (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C016A458 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C016A914 (WfpAleInsertPeerInformation.c)
 *     IdpCreateStateEntry @ 0x1C01A1224 (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C0249000 (IPSecInsertInHashTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C024A87C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C024BF0C (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C0255CDC (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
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
