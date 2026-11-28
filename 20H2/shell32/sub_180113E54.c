/*
 * XREFs of sub_180113E54 @ 0x180113E54
 * Callers:
 *     sub_180113E48 @ 0x180113E48 (sub_180113E48.c)
 *     sub_1801141E8 @ 0x1801141E8 (sub_1801141E8.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180113E54(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2488, v4);
  return v5(a1, a2, a3, a4);
}
