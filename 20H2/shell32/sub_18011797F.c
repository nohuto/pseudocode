/*
 * XREFs of sub_18011797F @ 0x18011797F
 * Callers:
 *     sub_180117973 @ 0x180117973 (sub_180117973.c)
 *     sub_1801179FE @ 0x1801179FE (sub_1801179FE.c)
 *     sub_180117A10 @ 0x180117A10 (sub_180117A10.c)
 *     sub_180117A22 @ 0x180117A22 (sub_180117A22.c)
 *     sub_18011AECC @ 0x18011AECC (sub_18011AECC.c)
 *     sub_18011AEDE @ 0x18011AEDE (sub_18011AEDE.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011797F(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&urlmon_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
