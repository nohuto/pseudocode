/*
 * XREFs of sub_1801D7288 @ 0x1801D7288
 * Callers:
 *     sub_1801D5164 @ 0x1801D5164 (sub_1801D5164.c)
 *     sub_1801D7618 @ 0x1801D7618 (sub_1801D7618.c)
 *     sub_1801D8A1C @ 0x1801D8A1C (sub_1801D8A1C.c)
 * Callees:
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 */

HWND __fastcall sub_1801D7288(__int64 a1, HWND a2, int a3)
{
  HWND result; // rax

  result = GetAncestor(a2, 2u);
  qword_1806D9EF0 = result;
  if ( a3 )
    return (HWND)sub_18008A6C4((__int64)result, (__int64)sub_1801D8DA0, 0LL, 0LL);
  return result;
}
