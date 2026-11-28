/*
 * XREFs of IN6ADDR_SETV4MAPPED @ 0x1C00C1B50
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpIoControlEndpoint @ 0x1C004CC34 (TcpIoControlEndpoint.c)
 *     UdpIoControlEndpoint @ 0x1C004D1A4 (UdpIoControlEndpoint.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     InetSetSockAddr @ 0x1C009A64C (InetSetSockAddr.c)
 *     RawBeginMessageIndication @ 0x1C00A93E0 (RawBeginMessageIndication.c)
 *     UdpReceiveControlMessages @ 0x1C00C0A98 (UdpReceiveControlMessages.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013A73C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 * Callees:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00C1BA8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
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
