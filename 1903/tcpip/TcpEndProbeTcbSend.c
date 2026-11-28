/*
 * XREFs of TcpEndProbeTcbSend @ 0x1C01376B4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C002B324 (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpUpdateTcbSend @ 0x1C00BAC64 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C0136878 (McTemplateK0pqq.c)
 */

char __fastcall TcpEndProbeTcbSend(__int64 a1)
{
  int v2; // eax
  int v3; // edx
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020AC92 & 0x20) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 124);
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    McTemplateK0pqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_ZERO_WINDOW_PROBING_END,
      &v5,
      a1,
      v2,
      0);
  }
  v3 = *(_DWORD *)(a1 + 124);
  *(_WORD *)(a1 + 120) &= ~0x20u;
  *(_DWORD *)(a1 + 116) &= ~0x80000u;
  *(_BYTE *)(a1 + 592) = 0;
  TcpUpdateTcbSend(a1, v3);
  return TcpStopTimerTcbAndTraceInternal(a1, 0, 0);
}
