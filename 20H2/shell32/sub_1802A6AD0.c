/*
 * XREFs of sub_1802A6AD0 @ 0x1802A6AD0
 * Callers:
 *     sub_180131690 @ 0x180131690 (sub_180131690.c)
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 */

__int64 __fastcall sub_1802A6AD0(__int64 a1, BSTR *a2)
{
  __int64 result; // rax

  result = 2147942487LL;
  if ( a2 )
    return sub_1800A8B28(*(const OLECHAR **)(a1 + 40), a2);
  return result;
}
