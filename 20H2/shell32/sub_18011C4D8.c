/*
 * XREFs of sub_18011C4D8 @ 0x18011C4D8
 * Callers:
 *     sub_18011C4CC @ 0x18011C4CC (sub_18011C4CC.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C4D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&efswrt_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
