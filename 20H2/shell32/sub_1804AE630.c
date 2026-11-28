/*
 * XREFs of sub_1804AE630 @ 0x1804AE630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AE840 @ 0x1804AE840 (sub_1804AE840.c)
 */

__int64 __fastcall sub_1804AE630(__int64 a1, void *a2, __int16 a3)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( (a3 & 0xE001) == 0 )
    return sub_1804AE840(a2);
  return result;
}
