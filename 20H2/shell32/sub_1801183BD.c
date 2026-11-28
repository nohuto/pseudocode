/*
 * XREFs of sub_1801183BD @ 0x1801183BD
 * Callers:
 *     sub_1801183B1 @ 0x1801183B1 (sub_1801183B1.c)
 *     sub_18011843C @ 0x18011843C (sub_18011843C.c)
 *     sub_18011844E @ 0x18011844E (sub_18011844E.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_1801183BD(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&EFSADU_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
