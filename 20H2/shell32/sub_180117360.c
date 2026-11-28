/*
 * XREFs of sub_180117360 @ 0x180117360
 * Callers:
 *     sub_180117354 @ 0x180117354 (sub_180117354.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180117360(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2A08, v4);
  return v5(a1, a2, a3, a4);
}
