/*
 * XREFs of sub_180117B8C @ 0x180117B8C
 * Callers:
 *     sub_180117B80 @ 0x180117B80 (sub_180117B80.c)
 *     sub_180117C0B @ 0x180117C0B (sub_180117C0B.c)
 *     sub_180117C1D @ 0x180117C1D (sub_180117C1D.c)
 *     sub_180117C2F @ 0x180117C2F (sub_180117C2F.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180117B8C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&OLEACC_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
