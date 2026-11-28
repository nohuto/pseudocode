/*
 * XREFs of sub_1803BBE78 @ 0x1803BBE78
 * Callers:
 *     sub_18010E0D0 @ 0x18010E0D0 (sub_18010E0D0.c)
 *     sub_1803BD088 @ 0x1803BD088 (sub_1803BD088.c)
 * Callees:
 *     sub_1803BCB3C @ 0x1803BCB3C (sub_1803BCB3C.c)
 */

__int64 __fastcall sub_1803BBE78(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return sub_1803BCB3C(result);
  return result;
}
