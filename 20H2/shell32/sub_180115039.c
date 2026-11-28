/*
 * XREFs of sub_180115039 @ 0x180115039
 * Callers:
 *     sub_18011502D @ 0x18011502D (sub_18011502D.c)
 *     sub_180115136 @ 0x180115136 (sub_180115136.c)
 *     sub_180115148 @ 0x180115148 (sub_180115148.c)
 *     sub_18011523F @ 0x18011523F (sub_18011523F.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180115039(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2728, v4);
  return v5(a1, a2, a3, a4);
}
