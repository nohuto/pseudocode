/*
 * XREFs of sub_1804A5A10 @ 0x1804A5A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18043F690 @ 0x18043F690 (sub_18043F690.c)
 */

__int64 __fastcall sub_1804A5A10(__int64 a1, int a2)
{
  if ( *(_DWORD *)(a1 + 1096) == 1 && a2 == 4 )
    return !sub_18043F690(a1 + 8, 0LL, 0LL) ? 0x80004005 : 0;
  else
    return 2147942487LL;
}
