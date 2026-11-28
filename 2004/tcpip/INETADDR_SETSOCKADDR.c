/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C007DFD8
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C000EF20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpReceiveDatagrams @ 0x1C001DC50 (UdpReceiveDatagrams.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C001F9A0 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetInspectReceiveDiscard @ 0x1C00207C8 (InetInspectReceiveDiscard.c)
 *     IppLoopbackEnqueue @ 0x1C0038D10 (IppLoopbackEnqueue.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0047480 (WfpAlepDeleteEntryFromTable.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     UdpIoControlEndpoint @ 0x1C004F014 (UdpIoControlEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0053288 (WfpAleInsertRemoteEndpoint.c)
 *     LogEtwIcmpMessage @ 0x1C0056D88 (LogEtwIcmpMessage.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00587C0 (Icmpv6ReceiveDatagrams.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C005AAB0 (IppTraceNeighborChangeNotificationEvent.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005EB44 (TcpShutdownTimeWaitTcb.c)
 *     TcpMatchReceive @ 0x1C0066AE0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     InetSetSockAddr @ 0x1C007DF94 (InetSetSockAddr.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C0085D04 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 *     FillAddressEntry @ 0x1C008B74C (FillAddressEntry.c)
 *     UdpConnectRedirect @ 0x1C009219C (UdpConnectRedirect.c)
 *     TcpLogPacketDiscard @ 0x1C009B754 (TcpLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x1C00F62BC (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F6F3C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C00F7378 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C00F7C04 (TcpEnumerateListeners.c)
 *     TcpRemoveTcbTuple @ 0x1C0104950 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C01057EC (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0107748 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C01210DC (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0122B38 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C0130DD8 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C01543F4 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C0157CC4 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C01585E0 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C0158B38 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0158E34 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C015912C (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0159288 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C016253C (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C016268C (IppTraceNeighborState.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C01663E4 (IppTraceDadStateChangeEvent.c)
 *     IppTraceWolAddress @ 0x1C01664DC (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C01665D8 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0178D50 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C017C288 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C007E03C (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rcx
  _DWORD *v9; // rdx
  __int128 v10; // xmm0

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    v8 = a2 + 8;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v9 = (_DWORD *)(a2 + 24);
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
