/*
 * XREFs of sub_18011CC3F @ 0x18011CC3F
 * Callers:
 *     sub_18011CC33 @ 0x18011CC33 (sub_18011CC33.c)
 *     sub_18011CCBE @ 0x18011CCBE (sub_18011CCBE.c)
 *     sub_18011CCD0 @ 0x18011CCD0 (sub_18011CCD0.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011CC3F(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&cldapi_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
