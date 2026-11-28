/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x1C014B750
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0020050 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     ExitBHMode @ 0x1C00E1AA4 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqz @ 0x1C014B684 (McTemplateK0pqqz.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  unsigned __int128 v2; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 692) &= ~0x80000u;
  *(_WORD *)(a1 + 120) &= ~0x400u;
  *(_DWORD *)(a1 + 116) &= ~0x20000000u;
  *(_BYTE *)(a1 + 169) = 0;
  ExitBHMode(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F31 & 8) != 0 )
  {
    v2 = (unsigned __int64)a1;
    McTemplateK0pqqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v2,
      a1,
      *(_DWORD *)(a1 + 164),
      *(_DWORD *)(a1 + 180),
      L"next hop change on TCB");
  }
}
