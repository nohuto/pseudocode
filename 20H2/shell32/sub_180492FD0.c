/*
 * XREFs of sub_180492FD0 @ 0x180492FD0
 * Callers:
 *     sub_180492EA0 @ 0x180492EA0 (sub_180492EA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180492FD0(PCWSTR psz1, int nChar, _WORD *a3)
{
  LPCWSTR *v4; // rdi
  unsigned int v7; // esi
  unsigned int v8; // ebx

  v4 = (LPCWSTR *)&off_1805D9740;
  v7 = -2147467259;
  v8 = 0;
  while ( nChar != lstrlenW(*v4) || StrCmpNW_0(psz1, *v4, nChar) )
  {
    ++v8;
    v4 += 2;
    if ( v8 >= 0x13 )
      return v7;
  }
  v7 = 0;
  *a3 = *((_WORD *)&off_1805D9740 + 8 * (int)v8 + 4);
  return v7;
}
