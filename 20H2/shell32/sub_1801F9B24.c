/*
 * XREFs of sub_1801F9B24 @ 0x1801F9B24
 * Callers:
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     sub_1804334B0 @ 0x1804334B0 (sub_1804334B0.c)
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 */

__int64 __fastcall sub_1801F9B24(__int64 a1, const CHAR *a2, _WORD *a3, unsigned int a4)
{
  if ( a3 )
    *a3 = 0;
  if ( (unsigned int)((_DWORD)a2 - 28672) > 0xFFF )
    return 2147500037LL;
  else
    return sub_18001C060(a2, 4, (__int64)&off_1805D30E0, (__int64)a3, a4);
}
