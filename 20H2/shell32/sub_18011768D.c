/*
 * XREFs of sub_18011768D @ 0x18011768D
 * Callers:
 *     sub_180117681 @ 0x180117681 (sub_180117681.c)
 *     sub_18011770C @ 0x18011770C (sub_18011770C.c)
 *     sub_18011771E @ 0x18011771E (sub_18011771E.c)
 *     sub_180117730 @ 0x180117730 (sub_180117730.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011768D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&WINMM_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
