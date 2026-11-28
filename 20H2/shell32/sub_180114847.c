/*
 * XREFs of sub_180114847 @ 0x180114847
 * Callers:
 *     sub_18011483B @ 0x18011483B (sub_18011483B.c)
 *     sub_180114B2E @ 0x180114B2E (sub_180114B2E.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114847(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B25C8, v4);
  return v5(a1, a2, a3, a4);
}
