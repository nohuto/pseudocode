/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C0002020
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C002C630 (TcpDeliverDataToClient.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C003CB70 (TcpDisconnectTcb.c)
 *     TcpSetSockOptTcb @ 0x1C0049898 (TcpSetSockOptTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  char ProcessId; // al
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F37 & 8) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 712));
    McTemplateK0ppqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
      (unsigned int)&v10,
      a1,
      *(_QWORD *)(a1 + 32),
      ProcessId,
      *(_DWORD *)(a1 + 408),
      a3,
      a4,
      a2,
      a1,
      0LL);
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
