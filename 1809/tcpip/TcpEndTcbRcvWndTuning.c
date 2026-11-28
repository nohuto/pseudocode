/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C014A5DC
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00300B8 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00D8264 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C001F078 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C009B200 (SOCKADDR_SIZE.c)
 *     TcpBwStopInboundEstimation @ 0x1C00D81FC (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014A538 (McTemplateK0qbr0qbr2q.c)
 */

char __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  char result; // al
  __int64 v3; // r10
  ADDRESS_FAMILY v4; // r14
  ADDRESS_FAMILY v5; // bx
  int v6; // r8d
  bool v7; // di
  char *v8; // rsi
  UCHAR v9; // al
  int v10; // edx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  GUID v14; // [rsp+40h] [rbp-38h] BYREF

  if ( *(char *)(a1 + 680) >= 0 || (*(_BYTE *)(a1 + 684) & 0x10) != 0 )
    *(_DWORD *)(a1 + 648) = **(_DWORD **)(*(_QWORD *)(a1 + 768) + 64LL);
  *(_WORD *)(a1 + 664) &= ~0x100u;
  TcpUpdateTcbEstats(a1);
  result = *(_BYTE *)(a1 + 664);
  if ( result < 0 )
    result = TcpBwStopInboundEstimation(a1, 0);
  if ( (*(_DWORD *)(a1 + 116) & 4) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    result = byte_1C0206F32;
    if ( byte_1C0206F32 < 0 )
    {
      v3 = *(_QWORD *)(a1 + 16);
      v4 = 23;
      v5 = 23;
      v6 = *(_DWORD *)(a1 + 116) & 0x10;
      if ( !v6 )
      {
        v5 = *(_WORD *)(v3 + 24);
        v3 = *(_QWORD *)(a1 + 16);
        v4 = *(_WORD *)(v3 + 24);
      }
      v7 = v6 != 0;
      v8 = InetFormatSockAddrAtDispatchLevel(
             *(_WORD *)(v3 + 24),
             v6 != 0,
             1,
             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
             *(_WORD *)(a1 + 114));
      *(_QWORD *)&v14.Data1 = a1;
      *(_QWORD *)v14.Data4 = 0LL;
      v9 = SOCKADDR_SIZE(v5);
      LOBYTE(v10) = v7;
      v11 = v9;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v10, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v12 = SOCKADDR_SIZE(v4);
      return McTemplateK0qbr0qbr2q(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &TCP_AUTOTUNING_END,
               &v14,
               v12,
               v13,
               v11,
               (__int64)v8,
               0);
    }
  }
  return result;
}
