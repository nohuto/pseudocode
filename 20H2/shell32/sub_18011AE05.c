/*
 * XREFs of sub_18011AE05 @ 0x18011AE05
 * Callers:
 *     sub_18011ADF9 @ 0x18011ADF9 (sub_18011ADF9.c)
 *     sub_18011AE84 @ 0x18011AE84 (sub_18011AE84.c)
 *     sub_18011AE96 @ 0x18011AE96 (sub_18011AE96.c)
 *     sub_18011AEA8 @ 0x18011AEA8 (sub_18011AEA8.c)
 *     sub_18011AEBA @ 0x18011AEBA (sub_18011AEBA.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011AE05(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&WINBRAND_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
