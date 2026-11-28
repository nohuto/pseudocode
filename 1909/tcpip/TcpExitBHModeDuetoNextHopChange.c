/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x1C014E1F0
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0005580 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     ExitBHMode @ 0x1C00660F0 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqz @ 0x1C014E124 (McTemplateK0pqqz.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  char v2[4]; // [rsp+20h] [rbp-48h]
  char v3[4]; // [rsp+28h] [rbp-40h]
  unsigned __int128 v4; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 644) &= ~0x80000u;
  *(_WORD *)(a1 + 120) &= ~0x400u;
  *(_DWORD *)(a1 + 116) &= ~0x20000000u;
  *(_BYTE *)(a1 + 169) = 0;
  ExitBHMode(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 642) & 0x200) != 0)
    && (byte_1C020ACB1 & 8) != 0 )
  {
    *(_DWORD *)v3 = *(_DWORD *)(a1 + 180);
    *(_DWORD *)v2 = *(_DWORD *)(a1 + 164);
    v4 = (unsigned __int64)a1;
    McTemplateK0pqqz(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v4,
      a1,
      v2[0],
      *(_DWORD *)v3,
      L"next hop change on TCB");
  }
}
