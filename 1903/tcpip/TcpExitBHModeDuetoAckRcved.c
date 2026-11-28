/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1C00CFE60
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0027820 (TcpDequeueTcbSend.c)
 *     TcpNotifyTcbDelay @ 0x1C005754C (TcpNotifyTcbDelay.c)
 * Callees:
 *     ExitBHMode @ 0x1C0040FE0 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     McTemplateK0pqqz @ 0x1C014E754 (McTemplateK0pqqz.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(__int64 a1)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 169) = 0;
  *(_WORD *)(a1 + 120) &= ~0x400u;
  ExitBHMode(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020AC91 & 8) != 0 )
  {
    McTemplateK0pqqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      *(_DWORD *)(a1 + 164),
      *(_DWORD *)(a1 + 180),
      (__int64)L"full ack received");
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}
