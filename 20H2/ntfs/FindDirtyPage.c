/*
 * XREFs of FindDirtyPage @ 0x1C023F55C
 * Callers:
 *     AnalysisPass @ 0x1C023ECA4 (AnalysisPass.c)
 *     PageUpdateAnalysis @ 0x1C023FC5C (PageUpdateAnalysis.c)
 *     RedoPass @ 0x1C0240138 (RedoPass.c)
 * Callees:
 *     NtfsGetNextRestartTable @ 0x1C01490B0 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C01490F0 (NtfsGetFirstRestartTable.c)
 */

char __fastcall FindDirtyPage(__int64 a1, int a2, signed __int64 a3)
{
  _DWORD *i; // rax
  _QWORD *v7; // r11
  signed __int64 v8; // rdx

  if ( !*(_QWORD *)(a1 + 208) )
    return 0;
  for ( i = NtfsGetFirstRestartTable(a1); ; i = NtfsGetNextRestartTable(a1, (__int64)i) )
  {
    if ( !i )
    {
      *v7 = 0LL;
      return 0;
    }
    if ( i[1] == a2 )
    {
      v8 = *((_QWORD *)i + 2);
      if ( a3 >= v8 && a3 < v8 + (unsigned int)i[3] )
        break;
    }
  }
  *v7 = i;
  return 1;
}
