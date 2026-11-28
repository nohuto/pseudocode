/*
 * XREFs of sub_18011C879 @ 0x18011C879
 * Callers:
 *     sub_18011C86D @ 0x18011C86D (sub_18011C86D.c)
 *     sub_18011C8F8 @ 0x18011C8F8 (sub_18011C8F8.c)
 *     sub_18011C90A @ 0x18011C90A (sub_18011C90A.c)
 *     sub_18011C91C @ 0x18011C91C (sub_18011C91C.c)
 *     sub_18011C92E @ 0x18011C92E (sub_18011C92E.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C879(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10(
                                                                     (__int64)&LINKINFO_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
