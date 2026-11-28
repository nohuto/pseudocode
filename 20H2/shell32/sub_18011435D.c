/*
 * XREFs of sub_18011435D @ 0x18011435D
 * Callers:
 *     sub_180114351 @ 0x180114351 (sub_180114351.c)
 *     sub_1801143DC @ 0x1801143DC (sub_1801143DC.c)
 *     sub_1801143EE @ 0x1801143EE (sub_1801143EE.c)
 *     sub_18011CD6D @ 0x18011CD6D (sub_18011CD6D.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011435D(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2528, v4);
  return v5(a1, a2, a3, a4);
}
