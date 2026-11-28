/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C002B324
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0008C84 (TcpIoControlTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpTcbSend @ 0x1C005CD20 (TcpTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C0061CBC (TcpTcbAcceptDatagram.c)
 *     TcpEndProbeTcbSend @ 0x1C01376B4 (TcpEndProbeTcbSend.c)
 *     TcpFlushTcbDelivery @ 0x1C01413E0 (TcpFlushTcbDelivery.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

char __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 980) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    LOBYTE(v3) = byte_1C020AC91;
    if ( byte_1C020AC91 < 0 )
      LOBYTE(v3) = McTemplateK0pqq(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     (unsigned int)&TCP_TCB_STOP_TIMER,
                     (unsigned int)&v5,
                     a1,
                     a3,
                     0,
                     a1,
                     0LL);
  }
  return v3;
}
