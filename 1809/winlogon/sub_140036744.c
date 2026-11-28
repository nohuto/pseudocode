/*
 * XREFs of sub_140036744 @ 0x140036744
 * Callers:
 *     sub_140036738 @ 0x140036738 (sub_140036738.c)
 *     sub_1400367C3 @ 0x1400367C3 (sub_1400367C3.c)
 *     sub_1400367D5 @ 0x1400367D5 (sub_1400367D5.c)
 *     sub_1400367E7 @ 0x1400367E7 (sub_1400367E7.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140036744(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dword_14009F258, v4);
  return v5(a1, a2, a3, a4);
}
