/*
 * XREFs of sub_180113FB2 @ 0x180113FB2
 * Callers:
 *     sub_180113FA6 @ 0x180113FA6 (sub_180113FA6.c)
 *     sub_180114031 @ 0x180114031 (sub_180114031.c)
 *     sub_180114043 @ 0x180114043 (sub_180114043.c)
 *     sub_180114055 @ 0x180114055 (sub_180114055.c)
 *     sub_180114067 @ 0x180114067 (sub_180114067.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180113FB2(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B24C8, v4);
  return v5(a1, a2, a3, a4);
}
