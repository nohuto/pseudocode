/*
 * XREFs of sub_18011AC1C @ 0x18011AC1C
 * Callers:
 *     sub_18011AC10 @ 0x18011AC10 (sub_18011AC10.c)
 *     sub_18011AC9B @ 0x18011AC9B (sub_18011AC9B.c)
 *     sub_18011ACAD @ 0x18011ACAD (sub_18011ACAD.c)
 *     sub_18011ACBF @ 0x18011ACBF (sub_18011ACBF.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011AC1C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&CFGMGR32_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
