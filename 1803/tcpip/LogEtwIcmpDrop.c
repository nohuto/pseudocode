/*
 * XREFs of LogEtwIcmpDrop @ 0x1C016EE24
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0035420 (Icmpv6ReceiveDatagrams.c)
 *     IppSendError @ 0x1C0071D10 (IppSendError.c)
 *     IppSendControl @ 0x1C00727EC (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C008F0F0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv4pHandleError @ 0x1C008F3D4 (Icmpv4pHandleError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C009021C (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C0090600 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C009261C (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C0181B60 (Icmpv4ReceiveControlMessage.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0186F9C (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C018BB40 (Icmpv6ReceiveControlMessage.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C018BC60 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018BFA0 (Icmpv6pHandleEchoRequest.c)
 *     Icmpv6pHandleError @ 0x1C018C2AC (Icmpv6pHandleError.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0079B94 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqqqqqqbqb @ 0x1C016F08C (McTemplateK0qqqqqqqqbqb.c)
 */

char __fastcall LogEtwIcmpDrop(
        __int64 a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        __int128 *a8,
        __int128 *a9)
{
  _UNKNOWN **v9; // rax
  __int16 v13; // di
  int v14; // esi
  int v15; // ebp
  int v16; // r8d
  int v17; // r9d
  _BYTE v19[128]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v20[128]; // [rsp+F0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h] BYREF

  v9 = &retaddr;
  if ( (dword_1C01E9F18 & 0x100000) != 0 )
  {
    v13 = *(_WORD *)(a1 + 28);
    LOBYTE(v9) = SOCKADDR_SIZE(v13);
    v14 = (unsigned __int8)v9;
    v15 = (unsigned __int8)v9;
    if ( a8 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(v13, (__int64)v20, a8, scopeid_unspecified.Value, 0);
    else
      v14 = 0;
    v16 = (int)a9;
    if ( a9 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(v13, (__int64)v19, a9, scopeid_unspecified.Value, 0);
    else
      v15 = 0;
    v17 = 1;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( v13 != 2 )
        v17 = 58;
      LOBYTE(v9) = McTemplateK0qqqqqqqqbqb(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&ICMP_PACKET_DROPS,
                     v16,
                     v17,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     v14,
                     (__int64)v20,
                     v15,
                     (__int64)v19);
    }
  }
  return (char)v9;
}
