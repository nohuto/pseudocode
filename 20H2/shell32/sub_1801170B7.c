/*
 * XREFs of sub_1801170B7 @ 0x1801170B7
 * Callers:
 *     sub_1801170AB @ 0x1801170AB (sub_1801170AB.c)
 *     sub_180117136 @ 0x180117136 (sub_180117136.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_1801170B7(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B29A8, v4);
  return v5(a1, a2, a3, a4);
}
