/*
 * XREFs of sub_180117CFC @ 0x180117CFC
 * Callers:
 *     sub_180117CF0 @ 0x180117CF0 (sub_180117CF0.c)
 *     sub_180117D7B @ 0x180117D7B (sub_180117D7B.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180117CFC(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&DAVHLPR_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
