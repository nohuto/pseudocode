/*
 * XREFs of sub_180003794 @ 0x180003794
 * Callers:
 *     sub_1800042DC @ 0x1800042DC (sub_1800042DC.c)
 *     sub_180228314 @ 0x180228314 (sub_180228314.c)
 * Callees:
 *     sub_180003E20 @ 0x180003E20 (sub_180003E20.c)
 */

__int64 __fastcall sub_180003794(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = a1 + 8;
  result = sub_180003E20(a1 + 8, 38207501LL, 0LL, a2);
  if ( (int)result < 0 )
    return sub_180003E20(v2, 38207500LL, 0LL, a2);
  return result;
}
