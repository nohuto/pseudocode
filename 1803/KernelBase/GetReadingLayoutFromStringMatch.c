/*
 * XREFs of GetReadingLayoutFromStringMatch @ 0x1800AE994
 * Callers:
 *     DeriveReadingLayout @ 0x1800AE080 (DeriveReadingLayout.c)
 * Callees:
 *     NlsCompareInvariantNoCase @ 0x18000EA80 (NlsCompareInvariantNoCase.c)
 */

__int64 __fastcall GetReadingLayoutFromStringMatch(unsigned __int16 *a1, __int64 a2, int a3)
{
  int v3; // ebx
  int v6; // edi
  __int64 v7; // rbp
  int v8; // eax
  int v9; // ecx

  v3 = a3 - 1;
  v6 = 0;
  if ( a3 - 1 < 0 )
    return 0LL;
  while ( 1 )
  {
    v7 = (v3 + v6) / 2;
    v8 = NlsCompareInvariantNoCase(a1, *(unsigned __int16 **)(a2 + 16 * v7), 4, 1);
    if ( !v8 )
      break;
    v9 = v7 - 1;
    if ( v8 >= 0 )
      v9 = v3;
    v3 = v9;
    if ( v8 >= 0 )
      v6 = v7 + 1;
    if ( v6 > v9 )
      return 0LL;
  }
  return *(unsigned __int16 *)(a2 + 16 * v7 + 8);
}
