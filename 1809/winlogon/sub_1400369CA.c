/*
 * XREFs of sub_1400369CA @ 0x1400369CA
 * Callers:
 *     sub_1400369BE @ 0x1400369BE (sub_1400369BE.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400369CA(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&dsreg_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
