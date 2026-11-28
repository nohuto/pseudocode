/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C0040858
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0002B80 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C0003D50 (UdpDeliverDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C00066D8 (InetInspectReceiveDiscard.c)
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0022810 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     IppLoopbackEnqueue @ 0x1C0033AB4 (IppLoopbackEnqueue.c)
 *     LruCleanupDpcRoutine @ 0x1C003A3E0 (LruCleanupDpcRoutine.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C003F1AC (TcpRemoveTimewaitTcbTuple.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0041764 (IppTraceNeighborChangeNotificationEvent.c)
 *     LogEtwIcmpDrop @ 0x1C0041984 (LogEtwIcmpDrop.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C004909C (WfpAleInsertRemoteEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     IppSendControl @ 0x1C007C680 (IppSendControl.c)
 *     RawBeginMessageIndication @ 0x1C0088F94 (RawBeginMessageIndication.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0089F34 (WfpAlepDeleteEntryFromTable.c)
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
 *     FillAddressEntry @ 0x1C00912E8 (FillAddressEntry.c)
 *     IppDadComplete @ 0x1C0095858 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C00959AC (IppNotifyAddressChange.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0095AC0 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     UdpReceiveControlMessages @ 0x1C009FDF8 (UdpReceiveControlMessages.c)
 *     TcpLogPacketDiscard @ 0x1C00A1174 (TcpLogPacketDiscard.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00BC310 (Icmpv4ReceiveDatagrams.c)
 *     UdpConnectRedirect @ 0x1C00C1F18 (UdpConnectRedirect.c)
 *     TcpConnectionRundown @ 0x1C00C45FC (TcpConnectionRundown.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00C5148 (IppTraceDadStateChangeEvent.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01347CC (TcpEnumerateBoundEndpoints.c)
 *     TcpRemoveTcbTuple @ 0x1C013D0AC (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C013DF3C (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0152FCC (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01534C0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C015E744 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C017A6A4 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C017CCF8 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C017D22C (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C017D77C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017D96C (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C017DC6C (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017DDCC (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C01859C8 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0185B20 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C0187820 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0187928 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C01955F4 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0006828 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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
