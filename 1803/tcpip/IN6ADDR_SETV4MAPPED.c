/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x1C002E250
 * Callers:
 *     UdpIoControlEndpoint @ 0x1C00457A4 (UdpIoControlEndpoint.c)
 *     TcpIoControlEndpoint @ 0x1C0046408 (TcpIoControlEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetSetSockAddr @ 0x1C0079B4C (InetSetSockAddr.c)
 *     UdpEnumerateEndpoints @ 0x1C007BB34 (UdpEnumerateEndpoints.c)
 *     UdpReceiveControlMessages @ 0x1C008F800 (UdpReceiveControlMessages.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C002E560 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall IN6ADDR_SETV4MAPPED(__int64 a1, const IN_ADDR *a2, int a3, __int16 a4)
{
  *(_DWORD *)(a1 + 4) = 0;
  *(_WORD *)a1 = 23;
  *(_WORD *)(a1 + 2) = a4;
  *(IN6_ADDR *)(a1 + 8) = in6addr_v4mappedprefix;
  *(_BYTE *)(a1 + 20) = a2->S_un.S_un_b.s_b1;
  *(_BYTE *)(a1 + 21) = a2->S_un.S_un_b.s_b2;
  *(_BYTE *)(a1 + 22) = a2->S_un.S_un_b.s_b3;
  *(_BYTE *)(a1 + 23) = a2->S_un.S_un_b.s_b4;
  *(_DWORD *)(a1 + 24) = a3;
  IN4_UNCANONICALIZE_SCOPE_ID(a2, (SCOPE_ID *)(a1 + 24));
}
