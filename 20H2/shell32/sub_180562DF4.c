/*
 * XREFs of sub_180562DF4 @ 0x180562DF4
 * Callers:
 *     sub_180043E10 @ 0x180043E10 (sub_180043E10.c)
 * Callees:
 *     sub_180562874 @ 0x180562874 (sub_180562874.c)
 *     sub_180562B88 @ 0x180562B88 (sub_180562B88.c)
 */

__int64 __fastcall sub_180562DF4(const WCHAR *a1, char a2, void *a3)
{
  __int64 result; // rax

  if ( !a1 || !*a1 )
    return 2147500037LL;
  if ( (a2 & 0x20) == 0 )
    return sub_180562B88(a1, a2, a3);
  result = sub_180562874(a1, a2);
  if ( (int)result < 0 )
    return sub_180562B88(a1, a2, a3);
  return result;
}
