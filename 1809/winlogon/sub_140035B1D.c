/*
 * XREFs of sub_140035B1D @ 0x140035B1D
 * Callers:
 *     sub_140035B11 @ 0x140035B11 (sub_140035B11.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140035B1D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F0D8, v4);
  return v5(a1, a2, a3, a4);
}
