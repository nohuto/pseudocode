/*
 * XREFs of TcpTcbReassemblyCheckConflicts @ 0x1C0093CA8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 */

__int64 __fastcall TcpTcbReassemblyCheckConflicts(__int64 a1, __int64 a2, int a3, char a4)
{
  int v5; // ecx
  __int64 v6; // rdx
  int v7; // ecx

  if ( a2 )
    v5 = *(_DWORD *)(*(_QWORD *)(a2 + 8) + 24LL);
  else
    v5 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 776) + 8LL);
  if ( !v6 )
    return 0LL;
  v7 = a3 + v5 - *(_DWORD *)(v6 + 24) - *(_DWORD *)(v6 + 20);
  if ( ((*(_BYTE *)(v6 + 16) & 1) == 0 || v7 <= 0) && ((a4 & 1) == 0 || v7 >= 0) )
    return 0LL;
  TcpTcbReassemblyEmptyList(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206F32 & 0x40) != 0 )
  {
    McTemplateK0pqqzq(
      (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_FLUSH_REASSEMBLY,
      *(_DWORD *)(a1 + 124),
      0,
      (__int64)L"Reassembly conflict",
      0);
  }
  return 3221225473LL;
}
