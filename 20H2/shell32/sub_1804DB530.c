/*
 * XREFs of sub_1804DB530 @ 0x1804DB530
 * Callers:
 *     sub_1804DC5C0 @ 0x1804DC5C0 (sub_1804DC5C0.c)
 * Callees:
 *     sub_1804DBF78 @ 0x1804DBF78 (sub_1804DBF78.c)
 *     sub_1804DBFD4 @ 0x1804DBFD4 (sub_1804DBFD4.c)
 */

__int64 __fastcall sub_1804DB530(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( (unsigned __int8)sub_1804DBFD4(a1 - 32) )
  {
    v5 = *(_DWORD **)(a1 + 1016);
    *v5 |= 2u;
    v5[8] = a2;
    return (unsigned int)sub_1804DBF78(a1 - 32);
  }
  return v4;
}
