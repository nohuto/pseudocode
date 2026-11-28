/*
 * XREFs of sub_1C0064B6C @ 0x1C0064B6C
 * Callers:
 *     sub_1C0063CC8 @ 0x1C0063CC8 (sub_1C0063CC8.c)
 *     sub_1C00640A4 @ 0x1C00640A4 (sub_1C00640A4.c)
 *     sub_1C0064D7C @ 0x1C0064D7C (sub_1C0064D7C.c)
 *     sub_1C0065428 @ 0x1C0065428 (sub_1C0065428.c)
 *     sub_1C0065864 @ 0x1C0065864 (sub_1C0065864.c)
 * Callees:
 *     sub_1C0065D2C @ 0x1C0065D2C (sub_1C0065D2C.c)
 */

__int64 __fastcall sub_1C0064B6C(_DWORD *a1)
{
  __int64 result; // rax

  result = (unsigned int)(*a1 - 2);
  if ( (unsigned int)result <= 1 )
    return sub_1C0065D2C(a1 + 2);
  return result;
}
