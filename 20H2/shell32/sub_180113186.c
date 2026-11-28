/*
 * XREFs of sub_180113186 @ 0x180113186
 * Callers:
 *     sub_18011317A @ 0x18011317A (sub_18011317A.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180113186(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B22C8, v4);
  return v5(a1, a2, a3, a4);
}
