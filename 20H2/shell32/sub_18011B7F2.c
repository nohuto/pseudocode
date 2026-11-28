/*
 * XREFs of sub_18011B7F2 @ 0x18011B7F2
 * Callers:
 *     sub_18011B7E6 @ 0x18011B7E6 (sub_18011B7E6.c)
 *     sub_18011B871 @ 0x18011B871 (sub_18011B871.c)
 *     sub_18011B883 @ 0x18011B883 (sub_18011B883.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011B7F2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&elscore_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
