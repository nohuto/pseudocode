/*
 * XREFs of sub_1400352EB @ 0x1400352EB
 * Callers:
 *     sub_1400352DF @ 0x1400352DF (sub_1400352DF.c)
 *     sub_14003536A @ 0x14003536A (sub_14003536A.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400352EB(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009EF98, v4);
  return v5(a1, a2, a3, a4);
}
