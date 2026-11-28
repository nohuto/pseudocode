/*
 * XREFs of WfpHashtableInsert @ 0x1C00931DC
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C000C538 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0019C50 (WfpAlepFlowEstablishedNotification.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0032B28 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003BF80 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertEndpoint @ 0x1C00457E4 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeSend @ 0x1C0054FF4 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertCredentialInformation @ 0x1C009B940 (WfpAleInsertCredentialInformation.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x1C012539C (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0126978 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C012D020 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AlepCreateRedirectRecord @ 0x1C0131210 (AlepCreateRedirectRecord.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C013A4C0 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSids @ 0x1C013ACAC (WfpSetVpnTriggerSids.c)
 *     WfpAleInsertTupleStateEntry @ 0x1C013D988 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x1C013DF48 (WfpAleInsertPeerInformation.c)
 *     WfpAleInsertProcessInformation @ 0x1C013ED70 (WfpAleInsertProcessInformation.c)
 *     IdpCreateStateEntry @ 0x1C0187BA4 (IdpCreateStateEntry.c)
 *     IPSecInsertInHashTable @ 0x1C02462E4 (IPSecInsertInHashTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x1C0247E5C (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPsecCreateFwdStateHelper @ 0x1C0249638 (IPsecCreateFwdStateHelper.c)
 *     IdpQosCreateFlow @ 0x1C0253B0C (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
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
