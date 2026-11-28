/*
 * XREFs of sub_140036805 @ 0x140036805
 * Callers:
 *     sub_1400367F9 @ 0x1400367F9 (sub_1400367F9.c)
 *     sub_140036884 @ 0x140036884 (sub_140036884.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140036805(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&MPR_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
