/*
 * XREFs of sub_180115366 @ 0x180115366
 * Callers:
 *     sub_18011535A @ 0x18011535A (sub_18011535A.c)
 *     sub_1801153E5 @ 0x1801153E5 (sub_1801153E5.c)
 *     sub_18011541B @ 0x18011541B (sub_18011541B.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180115366(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2788, v4);
  return v5(a1, a2, a3, a4);
}
