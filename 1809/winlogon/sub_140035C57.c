/*
 * XREFs of sub_140035C57 @ 0x140035C57
 * Callers:
 *     sub_140035C4B @ 0x140035C4B (sub_140035C4B.c)
 *     sub_140035CD6 @ 0x140035CD6 (sub_140035CD6.c)
 *     sub_140035D73 @ 0x140035D73 (sub_140035D73.c)
 *     sub_140035DDC @ 0x140035DDC (sub_140035DDC.c)
 *     sub_140035DEE @ 0x140035DEE (sub_140035DEE.c)
 *     sub_140035E00 @ 0x140035E00 (sub_140035E00.c)
 *     sub_140035E12 @ 0x140035E12 (sub_140035E12.c)
 *     sub_140035E24 @ 0x140035E24 (sub_140035E24.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140035C57(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F118, v4);
  return v5(a1, a2, a3, a4);
}
