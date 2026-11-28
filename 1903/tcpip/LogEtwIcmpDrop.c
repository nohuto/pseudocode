/*
 * XREFs of LogEtwIcmpDrop @ 0x1C0041984
 * Callers:
 *     Icmpv6pHandleError @ 0x1C000691C (Icmpv6pHandleError.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0015B50 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C0041650 (Icmpv6ReceiveControlMessage.c)
 *     IppSendError @ 0x1C007BCD0 (IppSendError.c)
 *     IppSendControl @ 0x1C007C680 (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00BC310 (Icmpv4ReceiveDatagrams.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BC5F8 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleError @ 0x1C00BCA54 (Icmpv4pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BCE40 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CB0A8 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C01A30E0 (Icmpv4ReceiveControlMessage.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA960 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01AE118 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01AE4B8 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0qqqqqqqqbr7qbr9 @ 0x1C0197D30 (McTemplateK0qqqqqqqqbr7qbr9.c)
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
  __int16 v14; // r10
  int v15; // esi
  int v16; // ebp
  int v17; // r8d
  int v18; // r9d
  _BYTE v20[128]; // [rsp+70h] [rbp-128h] BYREF
  _BYTE v21[128]; // [rsp+F0h] [rbp-A8h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+0h] BYREF

  v9 = &retaddr;
  if ( (byte_1C020AC9A & 8) != 0 )
  {
    memset(v21, 0, sizeof(v21));
    memset(v20, 0, sizeof(v20));
    LOBYTE(v9) = SOCKADDR_SIZE(*(_WORD *)(a1 + 28));
    v15 = (unsigned __int8)v9;
    v16 = (unsigned __int8)v9;
    if ( a8 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(v14, (__int64)v21, a8, scopeid_unspecified.Value, 0);
    else
      v15 = 0;
    v17 = (int)a9;
    if ( a9 )
      LOBYTE(v9) = INETADDR_SETSOCKADDR(*(_WORD *)(a1 + 28), (__int64)v20, a9, scopeid_unspecified.Value, 0);
    else
      v16 = 0;
    v18 = 1;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9A & 8) != 0 )
    {
      if ( *(_WORD *)(a1 + 28) != 2 )
        v18 = 58;
      LOBYTE(v9) = McTemplateK0qqqqqqqqbr7qbr9(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&ICMP_PACKET_DROPS,
                     v17,
                     v18,
                     a2,
                     a3,
                     a4,
                     a5,
                     a6,
                     a7,
                     v15,
                     (__int64)v21,
                     v16,
                     (__int64)v20);
    }
  }
  return (char)v9;
}
