/*
 * XREFs of sub_18029308C @ 0x18029308C
 * Callers:
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_1 @ 0x1802937D0 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_1.c)
 * Callees:
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_180292464 @ 0x180292464 (sub_180292464.c)
 */

__int64 __fastcall sub_18029308C(__int64 a1, const void *a2)
{
  unsigned int v2; // ebx
  __int64 *v4; // rdi

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 92) & 0x40) != 0 )
  {
    v4 = (__int64 *)(a1 + 216);
    if ( *(_QWORD *)(a1 + 216) || sub_180292464((_QWORD *)(a1 + 216), 8) )
      return (unsigned int)sub_180292408(v4, a2, 0LL);
    else
      return (unsigned int)-2147024882;
  }
  return v2;
}
