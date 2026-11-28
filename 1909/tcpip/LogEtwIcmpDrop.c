/*
 * XREFs of LogEtwIcmpDrop @ 0x1C0066D10
 * Callers:
 *     Icmpv6pHandleError @ 0x1C00160FC (Icmpv6pHandleError.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0025610 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv6ReceiveControlMessage @ 0x1C0066760 (Icmpv6ReceiveControlMessage.c)
 *     IppSendError @ 0x1C007CB60 (IppSendError.c)
 *     IppSendControl @ 0x1C007D510 (IppSendControl.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00BE250 (Icmpv4ReceiveDatagrams.c)
 *     Ipv4pHandleEchoRequest @ 0x1C00BE538 (Ipv4pHandleEchoRequest.c)
 *     Icmpv4pHandleError @ 0x1C00BE994 (Icmpv4pHandleError.c)
 *     Icmpv4pHandleEchoReplyAndError @ 0x1C00BED80 (Icmpv4pHandleEchoReplyAndError.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     Icmpv4ReceiveControlMessage @ 0x1C01A2AD0 (Icmpv4ReceiveControlMessage.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 *     Icmpv6pHandleEchoReplyAndError @ 0x1C01ADBD8 (Icmpv6pHandleEchoReplyAndError.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C01ADF78 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0002314 (INETADDR_SETSOCKADDR.c)
 *     SOCKADDR_SIZE @ 0x1C00863C0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0qqqqqqqqbr7qbr9 @ 0x1C0197720 (McTemplateK0qqqqqqqqbr7qbr9.c)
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
  if ( (byte_1C020ACBA & 8) != 0 )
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBA & 8) != 0 )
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
