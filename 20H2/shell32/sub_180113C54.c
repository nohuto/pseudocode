/*
 * XREFs of sub_180113C54 @ 0x180113C54
 * Callers:
 *     sub_180113C48 @ 0x180113C48 (sub_180113C48.c)
 *     sub_1801141C4 @ 0x1801141C4 (sub_1801141C4.c)
 *     sub_1801141D6 @ 0x1801141D6 (sub_1801141D6.c)
 *     sub_18011D5C1 @ 0x18011D5C1 (sub_18011D5C1.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180113C54(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2448, v4);
  return v5(a1, a2, a3, a4);
}
