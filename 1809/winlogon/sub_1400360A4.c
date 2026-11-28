/*
 * XREFs of sub_1400360A4 @ 0x1400360A4
 * Callers:
 *     sub_140036098 @ 0x140036098 (sub_140036098.c)
 *     sub_140036123 @ 0x140036123 (sub_140036123.c)
 *     sub_140036135 @ 0x140036135 (sub_140036135.c)
 *     sub_140036147 @ 0x140036147 (sub_140036147.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400360A4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F198, v4);
  return v5(a1, a2, a3, a4);
}
