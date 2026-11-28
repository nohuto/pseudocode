/*
 * XREFs of sub_140035260 @ 0x140035260
 * Callers:
 *     sub_140035254 @ 0x140035254 (sub_140035254.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140035260(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009EF78, v4);
  return v5(a1, a2, a3, a4);
}
