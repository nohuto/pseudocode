/*
 * XREFs of IppInitializeNeighborSet @ 0x1C00AC5C8
 * Callers:
 *     IppCreateInterface @ 0x1C00AC62C (IppCreateInterface.c)
 * Callees:
 *     TtCreateTable @ 0x1C00ACFE8 (TtCreateTable.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 __fastcall IppInitializeNeighborSet(__int64 a1, __int64 a2, int a3, unsigned int a4, unsigned __int16 a5)
{
  __int64 Table; // rax
  __int64 result; // rax

  Table = TtCreateTable(a4, a5, 0LL);
  *(_QWORD *)(a1 + 24) = Table;
  if ( Table )
  {
    *(_DWORD *)(a1 + 4) = 0;
    result = 0LL;
    *(_DWORD *)(a1 + 8) = a3;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 32) = a2;
    *(_QWORD *)(a1 + 40) = 0LL;
    *(_DWORD *)(a1 + 48) = 0;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    return 3221225626LL;
  }
  return result;
}
