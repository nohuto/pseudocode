/*
 * XREFs of HidpWppDumpCollection @ 0x1C000D290
 * Callers:
 *     HidpWppDumpFdo @ 0x1C000D398 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDDqldLiIi @ 0x1C000EDA4 (WPP_RECORDER_SF_qLDDqldLiIi.c)
 */

__int64 __fastcall HidpWppDumpCollection(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r9
  __int64 v3; // r8
  char *v4; // rax
  char *v5; // rax
  int v6; // r9d

  v2 = *(_QWORD **)(a1 + 216);
  LODWORD(v3) = 0;
  if ( !v2 || v2 == MmBadPointer || (v4 = (char *)v2[*(unsigned int *)(a2 + 4)]) == 0LL || v4 == MmBadPointer )
    v5 = 0LL;
  else
    v5 = v4 + 32;
  if ( v5 )
    v6 = *((_DWORD *)v5 + 34);
  else
    v6 = 0;
  if ( v5 )
    v3 = *((_QWORD *)v5 + 6);
  return WPP_RECORDER_SF_qLDDqldLiIi(*(_QWORD *)(a1 + 608), *(unsigned __int16 *)(a2 + 8), v3, v6);
}
