/*
 * XREFs of InetQueryPathInfoAf @ 0x1C00CD344
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 *     UdpGetSockOptEndpoint @ 0x1C0061D94 (UdpGetSockOptEndpoint.c)
 *     UdpSendMessages @ 0x1C0084F90 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 *     TcpTryToEnterBHMode @ 0x1C00C8E98 (TcpTryToEnterBHMode.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C00CD0FC (UdpContinueSetDestinationEndpoint.c)
 *     ExitBHMode @ 0x1C00E1AA4 (ExitBHMode.c)
 *     TcpComputeMssOption @ 0x1C0131A04 (TcpComputeMssOption.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0135E50 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpGetSockOptTcb @ 0x1C0139200 (TcpGetSockOptTcb.c)
 *     RawGetSockOptEndpoint @ 0x1C014F770 (RawGetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  __int64 result; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v11, 0, 0x20uLL);
  v9 = *(_QWORD *)(a1 + 48);
  v11[0] = a2;
  v11[2] = a4;
  v11[1] = a3;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v9 + 88))(v11);
  if ( (int)result >= 0 )
  {
    if ( a5 )
      *a5 = v11[3];
  }
  return result;
}
