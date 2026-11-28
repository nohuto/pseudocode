/*
 * XREFs of sub_180454380 @ 0x180454380
 * Callers:
 *     sub_1804543B4 @ 0x1804543B4 (sub_1804543B4.c)
 *     sub_180455AEC @ 0x180455AEC (sub_180455AEC.c)
 * Callees:
 *     sub_180045DDC @ 0x180045DDC (sub_180045DDC.c)
 */

__int64 __fastcall sub_180454380(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180045DDC(v4);
  *a1 = a2;
  return result;
}
