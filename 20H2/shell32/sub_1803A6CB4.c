/*
 * XREFs of sub_1803A6CB4 @ 0x1803A6CB4
 * Callers:
 *     sub_1803A4FA8 @ 0x1803A4FA8 (sub_1803A4FA8.c)
 *     sub_1803A5C50 @ 0x1803A5C50 (sub_1803A5C50.c)
 *     sub_1803A6F30 @ 0x1803A6F30 (sub_1803A6F30.c)
 * Callees:
 *     sub_1803A74A0 @ 0x1803A74A0 (sub_1803A74A0.c)
 */

__int64 __fastcall sub_1803A6CB4(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1803A74A0(v1);
  }
  return result;
}
