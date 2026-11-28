/*
 * XREFs of sub_180114F23 @ 0x180114F23
 * Callers:
 *     sub_180114F17 @ 0x180114F17 (sub_180114F17.c)
 *     sub_1801150B8 @ 0x1801150B8 (sub_1801150B8.c)
 *     sub_1801150CA @ 0x1801150CA (sub_1801150CA.c)
 *     sub_1801150DC @ 0x1801150DC (sub_1801150DC.c)
 *     sub_1801150EE @ 0x1801150EE (sub_1801150EE.c)
 *     sub_180115263 @ 0x180115263 (sub_180115263.c)
 *     sub_1801153F7 @ 0x1801153F7 (sub_1801153F7.c)
 *     sub_180115409 @ 0x180115409 (sub_180115409.c)
 *     sub_180115555 @ 0x180115555 (sub_180115555.c)
 *     sub_180115567 @ 0x180115567 (sub_180115567.c)
 *     sub_180115579 @ 0x180115579 (sub_180115579.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114F23(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B26E8, v4);
  return v5(a1, a2, a3, a4);
}
