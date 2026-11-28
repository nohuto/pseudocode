/*
 * XREFs of sub_1400364E3 @ 0x1400364E3
 * Callers:
 *     sub_1400364D7 @ 0x1400364D7 (sub_1400364D7.c)
 *     sub_1400365B8 @ 0x1400365B8 (sub_1400365B8.c)
 *     sub_1400365CA @ 0x1400365CA (sub_1400365CA.c)
 *     sub_1400365DC @ 0x1400365DC (sub_1400365DC.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400364E3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F218, v4);
  return v5(a1, a2, a3, a4);
}
