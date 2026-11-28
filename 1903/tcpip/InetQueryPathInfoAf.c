/*
 * XREFs of InetQueryPathInfoAf @ 0x1C00411AC
 * Callers:
 *     TcpTlConnectionIoControlEndpoint @ 0x1C0006ED0 (TcpTlConnectionIoControlEndpoint.c)
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     UdpGetSockOptEndpoint @ 0x1C0040490 (UdpGetSockOptEndpoint.c)
 *     ExitBHMode @ 0x1C0040FE0 (ExitBHMode.c)
 *     TcpTryToEnterBHMode @ 0x1C00562F4 (TcpTryToEnterBHMode.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008E0C0 (RawSendMessagesOnPathCreation.c)
 *     UdpSetDestinationEndpoint @ 0x1C00C05C8 (UdpSetDestinationEndpoint.c)
 *     TcpComputeMssOption @ 0x1C01343F4 (TcpComputeMssOption.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01389F8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     RawGetSockOptEndpoint @ 0x1C0151380 (RawGetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v5; // rax
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)(a1 + 48);
  v8 = 0LL;
  v7[0] = a2;
  v7[2] = a4;
  v7[1] = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v5 + 88))(v7);
  if ( (int)result >= 0 )
  {
    if ( a5 )
      *a5 = v8;
  }
  return result;
}
