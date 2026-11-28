/*
 * XREFs of sub_180114FAE @ 0x180114FAE
 * Callers:
 *     sub_180114FA2 @ 0x180114FA2 (sub_180114FA2.c)
 *     sub_180115100 @ 0x180115100 (sub_180115100.c)
 *     sub_180115112 @ 0x180115112 (sub_180115112.c)
 *     sub_180115124 @ 0x180115124 (sub_180115124.c)
 *     sub_180115251 @ 0x180115251 (sub_180115251.c)
 *     sub_180115324 @ 0x180115324 (sub_180115324.c)
 *     sub_180115348 @ 0x180115348 (sub_180115348.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114FAE(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2708, v4);
  return v5(a1, a2, a3, a4);
}
