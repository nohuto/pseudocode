/*
 * XREFs of Ipv6UnicastAddressScope @ 0x1C0032D94
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00110F0 (WfpProcessOutTransportStackIndication.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0032D34 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     UdpCreateMessageIndication @ 0x1C0055FE0 (UdpCreateMessageIndication.c)
 *     FlpEdgeTraversalCalloutClassify @ 0x1C00782B0 (FlpEdgeTraversalCalloutClassify.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6UnicastAddressScope(__int128 *a1)
{
  __int16 v1; // r8
  char v2; // dl
  __int64 result; // rax
  __int128 v4; // xmm0
  __int128 v5; // [rsp+0h] [rbp-28h] BYREF

  if ( ((unsigned __int8)a1 & 1) != 0 )
  {
    v4 = *a1;
    a1 = &v5;
    v5 = v4;
  }
  if ( *(_BYTE *)a1 == 0xFE && (*((_BYTE *)a1 + 1) & 0xC0) == 0x80 )
    return 2LL;
  v1 = HIBYTE(*(_WORD *)a1);
  v2 = v1;
  if ( !*(_WORD *)a1 )
  {
    v2 = v1;
    if ( !*((_WORD *)a1 + 1)
      && !*((_WORD *)a1 + 2)
      && !*((_WORD *)a1 + 3)
      && !*((_WORD *)a1 + 4)
      && !*((_WORD *)a1 + 5)
      && !*((_WORD *)a1 + 6)
      && *((_WORD *)a1 + 7) == 256 )
    {
      return 2LL;
    }
  }
  if ( *(_BYTE *)a1 != 0xFE )
    return 14LL;
  result = 5LL;
  if ( (v2 & 0xC0) != 0xC0 )
    return 14LL;
  return result;
}
