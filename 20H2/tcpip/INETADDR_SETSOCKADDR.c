/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C000614C
 * Callers:
 *     InetSetSockAddr @ 0x1C0006108 (InetSetSockAddr.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0018E50 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0024020 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpReceiveDatagrams @ 0x1C0029BA0 (UdpReceiveDatagrams.c)
 *     UdpInspectDatagramAndCreateMessageIndications @ 0x1C002B8F0 (UdpInspectDatagramAndCreateMessageIndications.c)
 *     InetInspectReceiveDiscard @ 0x1C002C974 (InetInspectReceiveDiscard.c)
 *     IppLoopbackEnqueue @ 0x1C00451F0 (IppLoopbackEnqueue.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C004F83C (TcpShutdownTimeWaitTcb.c)
 *     TcpMatchReceive @ 0x1C0057AF0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0065730 (WfpAlepDeleteEntryFromTable.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     UdpIoControlEndpoint @ 0x1C006D2C4 (UdpIoControlEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C007133C (WfpAleInsertRemoteEndpoint.c)
 *     LogEtwIcmpMessage @ 0x1C0075B34 (LogEtwIcmpMessage.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00775E0 (Icmpv6ReceiveDatagrams.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C0079C70 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008CBB4 (IppTraceAddressChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     FillAddressEntry @ 0x1C009269C (FillAddressEntry.c)
 *     UdpConnectRedirect @ 0x1C009917C (UdpConnectRedirect.c)
 *     TcpLogPacketDiscard @ 0x1C00A2CB4 (TcpLogPacketDiscard.c)
 *     TcpConnectionRundown @ 0x1C00F6AEC (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C00F776C (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateConnections @ 0x1C00F7BA8 (TcpEnumerateConnections.c)
 *     TcpEnumerateListeners @ 0x1C00F8434 (TcpEnumerateListeners.c)
 *     TcpRemoveTcbTuple @ 0x1C01051B0 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0107FA8 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0121BEC (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0123648 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C01318A8 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C0155014 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C01588D4 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C01591F0 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C0159748 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159A44 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C0159D3C (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0159E98 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C01631AC (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C01632FC (IppTraceNeighborState.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0167164 (IppTraceDadStateChangeEvent.c)
 *     IppTraceWolAddress @ 0x1C016725C (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0167358 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0179B40 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C017D0C8 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C00061B0 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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
    return IN6_UNCANONICALIZE_SCOPE_ID(a2 + 8);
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
