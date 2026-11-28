/*
 * XREFs of sub_18011384D @ 0x18011384D
 * Callers:
 *     sub_180113841 @ 0x180113841 (sub_180113841.c)
 *     sub_180113CE5 @ 0x180113CE5 (sub_180113CE5.c)
 *     sub_180113D82 @ 0x180113D82 (sub_180113D82.c)
 *     sub_180113D94 @ 0x180113D94 (sub_180113D94.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011384D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B23A8, v4);
  return v5(a1, a2, a3, a4);
}
