/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C014D9D0
 * Callers:
 *     TcpBwUpdateEre @ 0x1C002A118 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C2990 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C00521E8 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C00853D0 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C2928 (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0qbr0qbr2q @ 0x1C014D92C (McTemplateK0qbr0qbr2q.c)
 */

char __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  __int64 v2; // r8
  char result; // al
  int v4; // r8d
  __int64 v5; // r10
  ADDRESS_FAMILY v6; // r14
  ADDRESS_FAMILY v7; // bx
  int v8; // r8d
  bool v9; // di
  char *v10; // rax
  __int64 v11; // rsi
  UCHAR v12; // al
  int v13; // edx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  GUID v17; // [rsp+40h] [rbp-38h] BYREF

  if ( *(char *)(a1 + 632) >= 0 || (*(_BYTE *)(a1 + 636) & 0x10) != 0 )
    *(_DWORD *)(a1 + 600) = **(_DWORD **)(*(_QWORD *)(a1 + 728) + 64LL);
  *(_WORD *)(a1 + 616) &= ~0x100u;
  TcpUpdateTcbEstats(a1);
  result = *(_BYTE *)(a1 + 616);
  if ( result < 0 )
    result = TcpBwStopInboundEstimation(a1, 0LL, v2);
  v4 = *(_DWORD *)(a1 + 116);
  if ( (v4 & 4) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    *(_QWORD *)&v17.Data1 = 0LL;
    *(_QWORD *)v17.Data4 = 0LL;
    result = byte_1C020AC92;
    if ( byte_1C020AC92 < 0 )
    {
      v5 = *(_QWORD *)(a1 + 16);
      v6 = 23;
      v7 = 23;
      v8 = v4 & 0x10;
      if ( !v8 )
      {
        v7 = *(_WORD *)(v5 + 24);
        v5 = *(_QWORD *)(a1 + 16);
        v6 = *(_WORD *)(v5 + 24);
      }
      v9 = v8 != 0;
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(v5 + 24),
              v8 != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      *(_QWORD *)v17.Data4 = 0LL;
      v11 = (__int64)v10;
      *(_QWORD *)&v17.Data1 = a1;
      v12 = SOCKADDR_SIZE(v7);
      LOBYTE(v13) = v9;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v13, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v15 = SOCKADDR_SIZE(v6);
      return McTemplateK0qbr0qbr2q(
               (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
               &TCP_AUTOTUNING_END,
               &v17,
               v15,
               v16,
               v14,
               v11,
               0);
    }
  }
  return result;
}
