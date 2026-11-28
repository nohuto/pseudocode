/*
 * XREFs of sub_180114B4C @ 0x180114B4C
 * Callers:
 *     sub_180114B40 @ 0x180114B40 (sub_180114B40.c)
 *     sub_180114BCB @ 0x180114BCB (sub_180114BCB.c)
 *     sub_180114BDD @ 0x180114BDD (sub_180114BDD.c)
 *     sub_180114BEF @ 0x180114BEF (sub_180114BEF.c)
 *     sub_180114C01 @ 0x180114C01 (sub_180114C01.c)
 *     sub_180114C13 @ 0x180114C13 (sub_180114C13.c)
 *     sub_180114D1C @ 0x180114D1C (sub_180114D1C.c)
 *     sub_18011CE40 @ 0x18011CE40 (sub_18011CE40.c)
 *     sub_18011CE52 @ 0x18011CE52 (sub_18011CE52.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114B4C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&DEVOBJ_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
