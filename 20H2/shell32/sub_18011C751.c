/*
 * XREFs of sub_18011C751 @ 0x18011C751
 * Callers:
 *     sub_18011C745 @ 0x18011C745 (sub_18011C745.c)
 *     sub_18011C7D0 @ 0x18011C7D0 (sub_18011C7D0.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011C751(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2F88, v4);
  return v5(a1, a2, a3, a4);
}
