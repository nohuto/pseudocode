/*
 * XREFs of InetQueryPathInfoAf @ 0x1C01A438C
 * Callers:
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     UdpGetSockOptEndpoint @ 0x1C0078B10 (UdpGetSockOptEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 *     TcpTryToEnterBHMode @ 0x1C008EF30 (TcpTryToEnterBHMode.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00F0CB0 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 *     TcpGetSockOptTcb @ 0x1C00F4AB0 (TcpGetSockOptTcb.c)
 *     ExitBHMode @ 0x1C0112178 (ExitBHMode.c)
 *     RawGetSockOptEndpoint @ 0x1C0117538 (RawGetSockOptEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall InetQueryPathInfoAf(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v10; // rax
  __int64 result; // rax
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF

  memset(v12, 0, 0x28uLL);
  v12[2] = a5;
  v10 = *(_QWORD *)(a1 + 48);
  v12[0] = a2;
  v12[1] = a3;
  v12[4] = a4;
  result = (*(__int64 (__fastcall **)(_QWORD *))(v10 + 88))(v12);
  if ( (int)result >= 0 )
  {
    if ( a6 )
      *a6 = v12[3];
  }
  return result;
}
