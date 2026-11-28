/*
 * XREFs of sub_180117D99 @ 0x180117D99
 * Callers:
 *     sub_180117D8D @ 0x180117D8D (sub_180117D8D.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180117D99(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&CSCAPI_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
