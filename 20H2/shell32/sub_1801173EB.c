/*
 * XREFs of sub_1801173EB @ 0x1801173EB
 * Callers:
 *     sub_1801173DF @ 0x1801173DF (sub_1801173DF.c)
 *     sub_18011746A @ 0x18011746A (sub_18011746A.c)
 *     sub_18011747C @ 0x18011747C (sub_18011747C.c)
 *     sub_18011748E @ 0x18011748E (sub_18011748E.c)
 *     sub_1801174A0 @ 0x1801174A0 (sub_1801174A0.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_1801173EB(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&ole32_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
