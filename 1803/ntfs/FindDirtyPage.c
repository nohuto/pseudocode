/*
 * XREFs of FindDirtyPage @ 0x1C01E3C40
 * Callers:
 *     AnalysisPass @ 0x1C01E0D78 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C01E5458 (PageUpdateAnalysis.c)
 *     RedoPass @ 0x1C01E5AA8 (RedoPass.c)
 * Callees:
 *     NtfsGetFirstRestartTable @ 0x1C00C9300 (NtfsGetFirstRestartTable.c)
 *     NtfsGetNextRestartTable @ 0x1C00CA390 (NtfsGetNextRestartTable.c)
 */

char __fastcall FindDirtyPage(__int64 a1, int a2, signed __int64 a3)
{
  _DWORD *i; // rax
  _QWORD *v6; // r10
  __int64 v7; // r11
  signed __int64 v8; // rdx

  if ( !*(_QWORD *)(a1 + 208) )
    return 0;
  for ( i = NtfsGetFirstRestartTable(a1); ; i = NtfsGetNextRestartTable(v7, (__int64)i) )
  {
    if ( !i )
    {
      *v6 = 0LL;
      return 0;
    }
    if ( i[1] == a2 )
    {
      v8 = *((_QWORD *)i + 2);
      if ( a3 >= v8 && a3 < v8 + (unsigned int)i[3] )
        break;
    }
  }
  *v6 = i;
  return 1;
}
