/*
 * XREFs of sub_1400355B0 @ 0x1400355B0
 * Callers:
 *     sub_1400355A4 @ 0x1400355A4 (sub_1400355A4.c)
 *     sub_14003562F @ 0x14003562F (sub_14003562F.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400355B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009EFF8, v4);
  return v5(a1, a2, a3, a4);
}
