/*
 * XREFs of sub_180113EDF @ 0x180113EDF
 * Callers:
 *     sub_180113ED3 @ 0x180113ED3 (sub_180113ED3.c)
 *     sub_180113F5E @ 0x180113F5E (sub_180113F5E.c)
 *     sub_180113F70 @ 0x180113F70 (sub_180113F70.c)
 *     sub_180113F82 @ 0x180113F82 (sub_180113F82.c)
 *     sub_180114079 @ 0x180114079 (sub_180114079.c)
 *     sub_18011409D @ 0x18011409D (sub_18011409D.c)
 *     sub_1801140AF @ 0x1801140AF (sub_1801140AF.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180113EDF(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&WS2_32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
