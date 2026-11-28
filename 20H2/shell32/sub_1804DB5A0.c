/*
 * XREFs of sub_1804DB5A0 @ 0x1804DB5A0
 * Callers:
 *     sub_1804DBB40 @ 0x1804DBB40 (sub_1804DBB40.c)
 *     sub_1804DC5C0 @ 0x1804DC5C0 (sub_1804DC5C0.c)
 * Callees:
 *     sub_180030C84 @ 0x180030C84 (sub_180030C84.c)
 *     sub_1804DBF78 @ 0x1804DBF78 (sub_1804DBF78.c)
 *     sub_1804DBFD4 @ 0x1804DBFD4 (sub_1804DBFD4.c)
 */

__int64 __fastcall sub_1804DB5A0(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( a2 > 5 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( (unsigned int)sub_180030C84(0LL) )
  {
    return 1;
  }
  else if ( (unsigned __int8)sub_1804DBFD4(a1 - 32) )
  {
    v5 = *(_DWORD **)(a1 + 1016);
    *v5 |= 4u;
    v5[9] = a2;
    return (unsigned int)sub_1804DBF78(a1 - 32);
  }
  return v4;
}
