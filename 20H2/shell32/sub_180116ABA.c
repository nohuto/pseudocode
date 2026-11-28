/*
 * XREFs of sub_180116ABA @ 0x180116ABA
 * Callers:
 *     sub_180116AAE @ 0x180116AAE (sub_180116AAE.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180116ABA(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2888, v4);
  return v5(a1, a2, a3, a4);
}
