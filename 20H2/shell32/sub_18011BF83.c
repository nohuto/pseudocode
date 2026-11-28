/*
 * XREFs of sub_18011BF83 @ 0x18011BF83
 * Callers:
 *     sub_18011BF77 @ 0x18011BF77 (sub_18011BF77.c)
 *     sub_18011C002 @ 0x18011C002 (sub_18011C002.c)
 *     sub_18011C014 @ 0x18011C014 (sub_18011C014.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011BF83(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&XmlLite_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
