/*
 * XREFs of TcpTcbSignalNotificationChannelEvent @ 0x1C002E0CC
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0007070 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpAcceptFin @ 0x1C002A7EC (TcpAcceptFin.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpDisconnectTcb @ 0x1C0065568 (TcpDisconnectTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0ppqqqqq @ 0x1C013910C (McTemplateK0ppqqqqq.c)
 */

__int64 __fastcall TcpTcbSignalNotificationChannelEvent(__int64 a1, unsigned __int8 a2, char a3, char a4)
{
  char ProcessId; // al
  _QWORD v10[2]; // [rsp+50h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0) )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    if ( (byte_1C020AC97 & 8) != 0 )
    {
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 672));
      McTemplateK0ppqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SIGNAL_NOTIFICATION_CHANNEL_EVENT,
        (unsigned int)v10,
        a1,
        *(_QWORD *)(a1 + 32),
        ProcessId,
        *(_DWORD *)(a1 + 360),
        a3,
        a4,
        a2,
        a1,
        0LL);
    }
  }
  return NetioNcmTlObjectRequest(a1 + 32, 3LL);
}
