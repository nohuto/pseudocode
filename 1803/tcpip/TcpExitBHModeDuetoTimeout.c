/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x1C011259C
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     ExitBHMode @ 0x1C0112178 (ExitBHMode.c)
 *     McTemplateK0pqqz @ 0x1C0112340 (McTemplateK0pqqz.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(__int64 a1)
{
  __int64 result; // rax
  unsigned __int128 v3; // [rsp+40h] [rbp-28h] BYREF

  ExitBHMode(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
  {
    v3 = (unsigned __int64)a1;
    McTemplateK0pqqz(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v3,
      a1,
      *(_DWORD *)(a1 + 164),
      *(_DWORD *)(a1 + 180),
      L"timeout on TCB");
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}
