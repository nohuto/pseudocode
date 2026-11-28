/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C0002314
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C000D92C (WfpAleInsertRemoteEndpoint.c)
 *     UdpReceiveDatagrams @ 0x1C0012360 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0013530 (UdpDeliverDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C0015EB8 (InetInspectReceiveDiscard.c)
 *     TcpIoControlTcb @ 0x1C0018464 (TcpIoControlTcb.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0025610 (Icmpv6ReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0032820 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     IppLoopbackEnqueue @ 0x1C00587B4 (IppLoopbackEnqueue.c)
 *     LruCleanupDpcRoutine @ 0x1C005F0E0 (LruCleanupDpcRoutine.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C00644D4 (TcpRemoveTimewaitTcbTuple.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C00669AC (IppTraceNeighborChangeNotificationEvent.c)
 *     LogEtwIcmpDrop @ 0x1C0066D10 (LogEtwIcmpDrop.c)
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     RawBeginMessageIndication @ 0x1C008A5D8 (RawBeginMessageIndication.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C008B604 (WfpAlepDeleteEntryFromTable.c)
 *     InetSetSockAddr @ 0x1C008E770 (InetSetSockAddr.c)
 *     FillAddressEntry @ 0x1C00929B8 (FillAddressEntry.c)
 *     IppDadComplete @ 0x1C0096F28 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C009707C (IppNotifyAddressChange.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0097190 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     UdpReceiveControlMessages @ 0x1C00A14C8 (UdpReceiveControlMessages.c)
 *     TcpLogPacketDiscard @ 0x1C00A2844 (TcpLogPacketDiscard.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 *     UdpConnectRedirect @ 0x1C00C3E58 (UdpConnectRedirect.c)
 *     TcpConnectionRundown @ 0x1C00C6CAC (TcpConnectionRundown.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C77F8 (IppTraceDadStateChangeEvent.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C013413C (TcpEnumerateBoundEndpoints.c)
 *     TcpRemoveTcbTuple @ 0x1C013CA3C (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C013D8CC (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015299C (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0152E90 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C015E114 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C017A094 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C017C6E8 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C017CC1C (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C017D16C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017D35C (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C017D65C (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017D7BC (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C01853B8 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0185510 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C0187210 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0187318 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0194FE4 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0016008 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  int v6; // eax
  __int64 result; // rax
  __int128 v8; // xmm0

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v8 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *v5 = v8;
    return IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)(a2 + 8));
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
