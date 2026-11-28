/*
 * XREFs of GetNamedColor @ 0x1804974AC
 * Callers:
 *     s_ParseColorFormat @ 0x180497570 (s_ParseColorFormat.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNamedColor(const wchar_t *pszColor, unsigned int cchIncludingNull, unsigned int *pColor)
{
  int v4; // r13d
  unsigned int v6; // ebp
  int v7; // edi
  int v8; // esi
  int v9; // r14d
  int v10; // eax

  v4 = cchIncludingNull - 1;
  v6 = -2147024809;
  v7 = 0;
  v8 = 142;
  while ( 1 )
  {
    v9 = v7 + (v8 - v7) / 2;
    v10 = CompareStringOrdinal(pszColor, v4, TileColorParser::Colors[v9].pszColorName, -1, 1);
    if ( v10 != 1 )
      break;
    v8 = v9 - 1;
LABEL_6:
    if ( v7 > v8 )
      return v6;
  }
  if ( v10 == 3 )
  {
    v7 = v9 + 1;
    goto LABEL_6;
  }
  v6 = 0;
  *pColor = TileColorParser::Colors[v9].color;
  return v6;
}
