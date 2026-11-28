/*
 * XREFs of sub_18011C263 @ 0x18011C263
 * Callers:
 *     sub_18011C257 @ 0x18011C257 (sub_18011C257.c)
 *     sub_18011C2E2 @ 0x18011C2E2 (sub_18011C2E2.c)
 *     sub_18011C2F4 @ 0x18011C2F4 (sub_18011C2F4.c)
 *     sub_18011C306 @ 0x18011C306 (sub_18011C306.c)
 *     sub_18011C318 @ 0x18011C318 (sub_18011C318.c)
 *     sub_18011C32A @ 0x18011C32A (sub_18011C32A.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C263(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&CHARTV_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
