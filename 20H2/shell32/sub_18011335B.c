/*
 * XREFs of sub_18011335B @ 0x18011335B
 * Callers:
 *     sub_18011334F @ 0x18011334F (sub_18011334F.c)
 *     sub_180113DDC @ 0x180113DDC (sub_180113DDC.c)
 *     sub_18011421E @ 0x18011421E (sub_18011421E.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011335B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&RPCRT4_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
