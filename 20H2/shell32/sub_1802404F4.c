/*
 * XREFs of sub_1802404F4 @ 0x1802404F4
 * Callers:
 *     sub_180243B54 @ 0x180243B54 (sub_180243B54.c)
 *     sub_180243F6C @ 0x180243F6C (sub_180243F6C.c)
 *     sub_180244134 @ 0x180244134 (sub_180244134.c)
 * Callees:
 *     sub_1800BCE48 @ 0x1800BCE48 (sub_1800BCE48.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 */

__int64 __fastcall sub_1802404F4(__int64 a1)
{
  __int64 result; // rax

  result = sub_1800BCE48(a1 + 160, 0x43u, 8, 2u, 8u, 0LL);
  if ( (int)result >= 0 )
    return !sub_1800E0648((_QWORD *)(a1 + 152), 64) ? 0x8007000E : 0;
  return result;
}
