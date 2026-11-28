/*
 * XREFs of sub_18011C190 @ 0x18011C190
 * Callers:
 *     sub_18011C184 @ 0x18011C184 (sub_18011C184.c)
 *     sub_18011C20F @ 0x18011C20F (sub_18011C20F.c)
 *     sub_18011C221 @ 0x18011C221 (sub_18011C221.c)
 *     sub_18011C233 @ 0x18011C233 (sub_18011C233.c)
 *     sub_18011C245 @ 0x18011C245 (sub_18011C245.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C190(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&WINTRUST_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
