/*
 * XREFs of sub_18041A820 @ 0x18041A820
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 */

__int64 __fastcall sub_18041A820(__int64 a1, const CHAR *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
{
  __int64 result; // rax

  result = 2147500033LL;
  if ( !a3 || a3 == 4 )
    return sub_18001C060(a2, a3, (__int64)&unk_1806433F0, a5, a6);
  return result;
}
