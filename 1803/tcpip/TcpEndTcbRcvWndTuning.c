/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C0110570
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00649B0 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0104B8C (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0056F14 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C00790E0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBwStopInboundEstimation @ 0x1C0104E14 (TcpBwStopInboundEstimation.c)
 *     McTemplateK0qbqbq @ 0x1C01104CC (McTemplateK0qbqbq.c)
 */

char __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  char result; // al
  unsigned int v3; // ebp
  __int64 v4; // rax
  ADDRESS_FAMILY v5; // r14
  int v6; // ebp
  ADDRESS_FAMILY v7; // bx
  __int16 v8; // r10
  char *v9; // rdi
  UCHAR v10; // al
  int v11; // edx
  int v12; // ebx
  UCHAR v13; // al
  __int64 v14; // rdx
  GUID v15; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 609) & 2) == 0 || (*(_BYTE *)(a1 + 612) & 0x40) != 0 )
    *(_DWORD *)(a1 + 576) = **(_DWORD **)(*(_QWORD *)(a1 + 696) + 64LL);
  *(_WORD *)(a1 + 592) &= ~0x100u;
  TcpUpdateTcbEstats(a1);
  result = *(_BYTE *)(a1 + 592);
  if ( result < 0 )
    result = TcpBwStopInboundEstimation(a1, 0);
  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 4) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    v5 = 23;
    v6 = (v3 >> 4) & 1;
    v7 = 23;
    if ( v6 )
    {
      v8 = *(_WORD *)(v4 + 24);
    }
    else
    {
      v7 = *(_WORD *)(v4 + 24);
      v8 = v7;
      v5 = v7;
    }
    v9 = InetFormatSockAddrAtDispatchLevel(
           v8,
           v6 != 0,
           1,
           *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    *(_QWORD *)&v15.Data1 = a1;
    *(_QWORD *)v15.Data4 = 0LL;
    v10 = SOCKADDR_SIZE(v7);
    LOBYTE(v11) = v6;
    v12 = v10;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v11, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v13 = SOCKADDR_SIZE(v5);
    return McTemplateK0qbqbq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_AUTOTUNING_END,
             &v15,
             v13,
             v14,
             v12,
             (__int64)v9,
             0);
  }
  return result;
}
