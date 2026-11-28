/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C009A690
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0003260 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C00048A0 (UdpDeliverDatagrams.c)
 *     TcpMatchReceive @ 0x1C0028230 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0029630 (TcpTcbReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0034DF0 (TcpPeriodicTimeoutHandler.c)
 *     TcpRemoveTcbTuple @ 0x1C003C7C4 (TcpRemoveTcbTuple.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0051F5C (WfpAleInsertRemoteEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006A0F0 (Icmpv6ReceiveDatagrams.c)
 *     IppSendControl @ 0x1C006FDE4 (IppSendControl.c)
 *     IppLoopbackEnqueue @ 0x1C0087AD4 (IppLoopbackEnqueue.c)
 *     LruCleanupDpcRoutine @ 0x1C008D860 (LruCleanupDpcRoutine.c)
 *     InetSetSockAddr @ 0x1C009A64C (InetSetSockAddr.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C009B5B8 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppDadComplete @ 0x1C00A58E0 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C00A5A24 (IppNotifyAddressChange.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C00A5B24 (IppTraceAddressChangeNotificationEvent.c)
 *     RawBeginMessageIndication @ 0x1C00A93E0 (RawBeginMessageIndication.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C00AA0CC (WfpAlepDeleteEntryFromTable.c)
 *     FillAddressEntry @ 0x1C00B0588 (FillAddressEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     TcpEnumerateConnections @ 0x1C00C5CEC (TcpEnumerateConnections.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00C93E0 (Icmpv4ReceiveDatagrams.c)
 *     UdpConnectRedirect @ 0x1C00CE864 (UdpConnectRedirect.c)
 *     InetInspectReceiveDiscard @ 0x1C00CFC44 (InetInspectReceiveDiscard.c)
 *     TcpConnectionRundown @ 0x1C00D39BC (TcpConnectionRundown.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C00DEB88 (TcpRemoveTimewaitTcbTuple.c)
 *     TcpLogPacketDiscard @ 0x1C00DF588 (TcpLogPacketDiscard.c)
 *     LogEtwIcmpDrop @ 0x1C00DFADC (LogEtwIcmpDrop.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00E18A0 (IppTraceDadStateChangeEvent.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C0131D2C (TcpEnumerateBoundEndpoints.c)
 *     TcpSelectWildcardPort @ 0x1C013B4AC (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C015139C (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0151840 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C015CB64 (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C0178A24 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C017AF54 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C017B4AC (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C017B990 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C017BB48 (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C017BDE8 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C017BF20 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0183C04 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0183D28 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C0185B30 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0185C38 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0193F58 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0068D08 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  _OWORD *v5; // r10
  int v6; // eax
  __int64 result; // rax
  __m128i *v8; // rcx
  int *v9; // rdx
  __int128 v10; // xmm0

  v5 = (_OWORD *)(a2 + 8);
  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    v8 = (__m128i *)(a2 + 8);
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
