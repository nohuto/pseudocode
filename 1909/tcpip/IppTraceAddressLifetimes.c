/*
 * XREFs of IppTraceAddressLifetimes @ 0x1C009CE78
 * Callers:
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009594C (IppCommitSetAllLocalAddressParameters.c)
 *     IppRefreshAddressLifetimes @ 0x1C009A590 (IppRefreshAddressLifetimes.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 * Callees:
 *     McTemplateK0qsqqbr2qqqqqqqq @ 0x1C0187AB4 (McTemplateK0qsqqbr2qqqqqqqq.c)
 */

int **__fastcall IppTraceAddressLifetimes(char a1, __int64 a2, char a3, char a4, char a5)
{
  _BYTE *v8; // r9
  __int64 v9; // r10
  int **result; // rax
  int v11; // r11d
  char v12; // r8
  int *v13; // rbx
  int v14; // ecx

  if ( (byte_1C020ACB4 & 2) != 0 )
  {
    v8 = *(_BYTE **)(a2 + 8);
    v9 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
    if ( (char *)v9 == Ipv4Global )
    {
      result = *(int ***)(a2 + 16);
      v11 = 0;
      v12 = 4;
      v13 = 0LL;
      v14 = **result;
    }
    else
    {
      v12 = 6;
      LOBYTE(v14) = 0;
      v11 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
      result = *(int ***)(a2 + 16);
      v13 = *result;
    }
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (!TcpipTraceFiltersExist || (v8[404] & 2) != 0) )
      return (int **)McTemplateK0qsqqbr2qqqqqqqq(
                       (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                       *(_QWORD *)(v9 + 8),
                       v11,
                       v14,
                       (__int64)v13,
                       v12,
                       a1,
                       a3,
                       a4,
                       a5,
                       *(_DWORD *)(a2 + 148),
                       *(_DWORD *)(a2 + 140),
                       *(_DWORD *)(a2 + 144));
  }
  return result;
}
