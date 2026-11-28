/*
 * XREFs of sub_18011C94C @ 0x18011C94C
 * Callers:
 *     sub_18011C940 @ 0x18011C940 (sub_18011C940.c)
 *     sub_18011C9CB @ 0x18011C9CB (sub_18011C9CB.c)
 *     sub_18011C9DD @ 0x18011C9DD (sub_18011C9DD.c)
 *     sub_18011C9EF @ 0x18011C9EF (sub_18011C9EF.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C94C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2FE8, v4);
  return v5(a1, a2, a3, a4);
}
