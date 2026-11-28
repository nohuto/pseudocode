/*
 * XREFs of sub_18011C032 @ 0x18011C032
 * Callers:
 *     sub_18011C026 @ 0x18011C026 (sub_18011C026.c)
 *     sub_18011C0B1 @ 0x18011C0B1 (sub_18011C0B1.c)
 *     sub_18011C0C3 @ 0x18011C0C3 (sub_18011C0C3.c)
 *     sub_18011C0D5 @ 0x18011C0D5 (sub_18011C0D5.c)
 *     sub_18011C0E7 @ 0x18011C0E7 (sub_18011C0E7.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C032(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&VirtDisk_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
