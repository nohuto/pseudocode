/*
 * XREFs of sub_180118137 @ 0x180118137
 * Callers:
 *     sub_18011812B @ 0x18011812B (sub_18011812B.c)
 *     sub_1801181B6 @ 0x1801181B6 (sub_1801181B6.c)
 *     sub_1801181C8 @ 0x1801181C8 (sub_1801181C8.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180118137(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&ntshrui_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
