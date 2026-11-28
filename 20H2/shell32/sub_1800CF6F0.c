/*
 * XREFs of sub_1800CF6F0 @ 0x1800CF6F0
 * Callers:
 *     sub_1800CF680 @ 0x1800CF680 (sub_1800CF680.c)
 *     sub_1804E3A30 @ 0x1804E3A30 (sub_1804E3A30.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 */

_BOOL8 __fastcall sub_1800CF6F0(LPVOID **a1)
{
  _BOOL8 result; // rax
  LPVOID *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_180069B90(v3);
    *a1 = 0LL;
  }
  return result;
}
