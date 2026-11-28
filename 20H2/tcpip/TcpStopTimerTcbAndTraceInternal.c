/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C00883C8
 * Callers:
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C006BDF0 (TcpIoControlTcb.c)
 *     TcpEndProbeTcbSend @ 0x1C00FF0AC (TcpEndProbeTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00FE19C (McTemplateK0pqq_EtwWriteTransfer.c)
 */

char __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * v3 + 1052) = 0;
  if ( dword_1C0200D24 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0) )
  {
    LOBYTE(v3) = byte_1C0208D81;
    if ( byte_1C0208D81 < 0 )
      LOBYTE(v3) = McTemplateK0pqq_EtwWriteTransfer(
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
