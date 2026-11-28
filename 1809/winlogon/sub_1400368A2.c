/*
 * XREFs of sub_1400368A2 @ 0x1400368A2
 * Callers:
 *     sub_140036896 @ 0x140036896 (sub_140036896.c)
 *     sub_140036921 @ 0x140036921 (sub_140036921.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_1400368A2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&credui_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
