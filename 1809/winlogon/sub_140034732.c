/*
 * XREFs of sub_140034732 @ 0x140034732
 * Callers:
 *     sub_140034726 @ 0x140034726 (sub_140034726.c)
 *     sub_1400347B1 @ 0x1400347B1 (sub_1400347B1.c)
 *     sub_1400347C3 @ 0x1400347C3 (sub_1400347C3.c)
 *     sub_1400347D5 @ 0x1400347D5 (sub_1400347D5.c)
 *     sub_1400347E7 @ 0x1400347E7 (sub_1400347E7.c)
 *     sub_1400347F9 @ 0x1400347F9 (sub_1400347F9.c)
 *     sub_14003480B @ 0x14003480B (sub_14003480B.c)
 *     sub_14003481D @ 0x14003481D (sub_14003481D.c)
 * Callees:
 *     sub_14002D020 @ 0x14002D020 (sub_14002D020.c)
 */

__int64 __fastcall sub_140034732(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_14002D020((__int64)&UXINIT_dll_import_table, v4);
  return v5(a1, a2, a3, a4);
}
