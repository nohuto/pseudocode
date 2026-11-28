/*
 * XREFs of sub_1801B9654 @ 0x1801B9654
 * Callers:
 *     sub_1801B9950 @ 0x1801B9950 (sub_1801B9950.c)
 * Callees:
 *     sub_1801BB88C @ 0x1801BB88C (sub_1801BB88C.c)
 */

__int64 __fastcall sub_1801B9654(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  LOBYTE(a3) = 1;
  *a1 = &off_180598F10;
  result = sub_1801BB88C(a1, a2, a3);
  qword_1806D67F0 = 0LL;
  byte_1806D75E8 = 0;
  return result;
}
