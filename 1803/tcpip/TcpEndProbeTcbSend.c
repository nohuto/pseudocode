/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C00EF5BC
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0079F40 (TcpStopTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C00EE7C8 (McTemplateK0pqq.c)
 *     TcpUpdateTcbSend @ 0x1C00F0EC0 (TcpUpdateTcbSend.c)
 */

__int64 __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  __int64 v2; // rdx
  unsigned __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
  {
    v4 = (unsigned __int64)a1;
    McTemplateK0pqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ZERO_WINDOW_PROBING_END,
      (const GUID *)&v4,
      a1,
      *(_DWORD *)(a1 + 124),
      0);
  }
  v2 = *(unsigned int *)(a1 + 124);
  *(_WORD *)(a1 + 120) &= ~0x20u;
  *(_DWORD *)(a1 + 116) &= ~0x200000u;
  *(_BYTE *)(a1 + 568) = 0;
  TcpUpdateTcbSend(a1, v2);
  if ( (*(_WORD *)(a1 + 122) & 0x2000) == 0 )
    *(_DWORD *)(a1 + 128) = *(_DWORD *)(a1 + 124) + 1;
  return TcpStopTimerTcbAndTraceInternal(a1, 0, 0);
}
