/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C0079B94
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C000B79C (WfpAleInsertRemoteEndpoint.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00188F0 (TcpPeriodicTimeoutHandler.c)
 *     TcpMatchReceive @ 0x1C001BD00 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C001E0A0 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0033374 (IppTraceNeighborChangeNotificationEvent.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpReceiveDatagrams @ 0x1C00549F0 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0055880 (UdpDeliverDatagrams.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     LruCleanupDpcRoutine @ 0x1C0073180 (LruCleanupDpcRoutine.c)
 *     UdpConnectRedirect @ 0x1C00771CC (UdpConnectRedirect.c)
 *     InetSetSockAddr @ 0x1C0079B4C (InetSetSockAddr.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C007D7E0 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     FillAddressEntry @ 0x1C0084E6C (FillAddressEntry.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C008C17C (WfpAlepDeleteEntryFromTable.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 *     InetInspectReceiveDiscard @ 0x1C0094270 (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C0094744 (TcpLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x1C00EB020 (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00EB90C (TcpEnumerateBoundEndpoints.c)
 *     TcpRemoveTcbTuple @ 0x1C00F63B8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C00F7278 (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C00F8F1C (TcpTraceConnectionSummary.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C0106AF4 (TcpRemoveTimewaitTcbTuple.c)
 *     ProcessConnectedUdpRedirect @ 0x1C011A158 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C011BAEC (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C012964C (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C014B4FC (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C014E818 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C014ED88 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C014F26C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C014F51C (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C014F7C0 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C014F8F8 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158814 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0158940 (IppTraceNeighborState.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C015BB4C (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C015C4FC (IppTraceDadStateChangeEvent.c)
 *     IppTraceWolAddress @ 0x1C015C5E0 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C015C6E8 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C016B46C (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C016EE24 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  int v6; // eax
  __int64 result; // rax
  IN6_ADDR *v8; // rcx
  int *v9; // rdx
  __int128 v10; // xmm0

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    v8 = (IN6_ADDR *)(a2 + 8);
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v9 = (int *)(a2 + 24);
    v10 = *a3;
    *v9 = a4;
    *v5 = v10;
    return IN6_UNCANONICALIZE_SCOPE_ID(v8, v9);
  }
  else
  {
    v6 = *(_DWORD *)a3;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v6;
    result = 0LL;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)v5 = 0LL;
  }
  return result;
}
