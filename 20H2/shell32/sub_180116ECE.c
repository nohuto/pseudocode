/*
 * XREFs of sub_180116ECE @ 0x180116ECE
 * Callers:
 *     sub_180116EC2 @ 0x180116EC2 (sub_180116EC2.c)
 *     sub_180117099 @ 0x180117099 (sub_180117099.c)
 *     sub_180117148 @ 0x180117148 (sub_180117148.c)
 *     sub_1801171C6 @ 0x1801171C6 (sub_1801171C6.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180116ECE(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2948, v4);
  return v5(a1, a2, a3, a4);
}
