/*
 * XREFs of sub_18028F790 @ 0x18028F790
 * Callers:
 *     <none>
 * Callees:
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_180291D90 @ 0x180291D90 (sub_180291D90.c)
 */

__int64 __fastcall sub_18028F790(__int64 a1, __int64 a2, const WCHAR *a3, unsigned int a4)
{
  __int64 v7; // rcx

  if ( sub_180022FE8(a3) )
    return 2147942487LL;
  else
    return sub_180291D90(v7, a3, a4, a2);
}
