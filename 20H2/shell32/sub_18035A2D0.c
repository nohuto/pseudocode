/*
 * XREFs of sub_18035A2D0 @ 0x18035A2D0
 * Callers:
 *     sub_18035A77C @ 0x18035A77C (sub_18035A77C.c)
 *     sub_18035A7D4 @ 0x18035A7D4 (sub_18035A7D4.c)
 * Callees:
 *     sub_18035B870 @ 0x18035B870 (sub_18035B870.c)
 */

__int64 __fastcall sub_18035A2D0(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_18035B870(result);
  return result;
}
