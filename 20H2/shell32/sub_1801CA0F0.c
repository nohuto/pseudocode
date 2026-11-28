/*
 * XREFs of sub_1801CA0F0 @ 0x1801CA0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 */

__int64 __fastcall sub_1801CA0F0(__int64 a1, const CHAR *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  if ( !a3 || a3 == 4 )
    return sub_18001C060(a2, a3, (__int64)&off_1805D3050, a5, a6);
  else
    return 2147500033LL;
}
