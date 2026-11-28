/*
 * XREFs of sub_1400356D8 @ 0x1400356D8
 * Callers:
 *     sub_1400356CC @ 0x1400356CC (sub_1400356CC.c)
 *     sub_140035757 @ 0x140035757 (sub_140035757.c)
 *     sub_140035769 @ 0x140035769 (sub_140035769.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400356D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F038, v4);
  return v5(a1, a2, a3, a4);
}
