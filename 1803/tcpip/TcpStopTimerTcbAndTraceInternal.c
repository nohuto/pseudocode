/*
 * XREFs of TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C001E600 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0021430 (TcpDeliverDataToClient.c)
 *     TcpBeginTcbSend @ 0x1C0022BA0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C00243F0 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C0043188 (TcpSetSockOptTcb.c)
 *     TcpIoControlTcb @ 0x1C0043A98 (TcpIoControlTcb.c)
 *     TcpEndProbeTcbSend @ 0x1C00EF5BC (TcpEndProbeTcbSend.c)
 *     TcpOffloadReceiveRequest @ 0x1C010CC84 (TcpOffloadReceiveRequest.c)
 *     TcpOffloadSatisfyReceives @ 0x1C010D500 (TcpOffloadSatisfyReceives.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 */

__int64 __fastcall TcpStopTimerTcbAndTraceInternal(__int64 a1, char a2, char a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF

  result = a2 & 0x7F;
  *(_DWORD *)(a1 + 4 * result + 812) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    return McTemplateK0pqq(
             (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
             (unsigned int)&TCP_TCB_STOP_TIMER,
             (unsigned int)&v4,
             a1,
             a3,
             0,
             a1,
             0LL);
  }
  return result;
}
