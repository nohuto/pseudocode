/*
 * XREFs of sub_18011726F @ 0x18011726F
 * Callers:
 *     sub_180117263 @ 0x180117263 (sub_180117263.c)
 *     sub_1801172EE @ 0x1801172EE (sub_1801172EE.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011726F(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B29E8, v4);
  return v5(a1, a2, a3, a4);
}
