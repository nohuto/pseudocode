/*
 * XREFs of sub_180118271 @ 0x180118271
 * Callers:
 *     sub_180118265 @ 0x180118265 (sub_180118265.c)
 *     sub_1801182F0 @ 0x1801182F0 (sub_1801182F0.c)
 *     sub_180118302 @ 0x180118302 (sub_180118302.c)
 *     sub_18011CEEF @ 0x18011CEEF (sub_18011CEEF.c)
 *     sub_18011CF01 @ 0x18011CF01 (sub_18011CF01.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180118271(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&POWRPROF_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
