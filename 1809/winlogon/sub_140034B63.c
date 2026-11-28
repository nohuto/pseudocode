/*
 * XREFs of sub_140034B63 @ 0x140034B63
 * Callers:
 *     sub_140034B57 @ 0x140034B57 (sub_140034B57.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034B63(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020(
                                                                     (__int64)&netutils_dll_import_table,
                                                                     v4);
  return v5(a1, a2, a3, a4);
}
