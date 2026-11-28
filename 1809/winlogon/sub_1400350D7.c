/*
 * XREFs of sub_1400350D7 @ 0x1400350D7
 * Callers:
 *     sub_1400350CB @ 0x1400350CB (sub_1400350CB.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400350D7(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009EF58, v4);
  return v5(a1, a2, a3, a4);
}
