/*
 * XREFs of sub_18010C8B8 @ 0x18010C8B8
 * Callers:
 *     sub_1800F9F30 @ 0x1800F9F30 (sub_1800F9F30.c)
 *     sub_18011E364 @ 0x18011E364 (sub_18011E364.c)
 *     sub_18020ED5C @ 0x18020ED5C (sub_18020ED5C.c)
 *     sub_1802D8754 @ 0x1802D8754 (sub_1802D8754.c)
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 *     sub_180454BC8 @ 0x180454BC8 (sub_180454BC8.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 */

__int64 __fastcall sub_18010C8B8(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180045DDC(v1);
  }
  return result;
}
