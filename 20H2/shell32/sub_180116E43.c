/*
 * XREFs of sub_180116E43 @ 0x180116E43
 * Callers:
 *     sub_180116E37 @ 0x180116E37 (sub_180116E37.c)
 *     sub_180117063 @ 0x180117063 (sub_180117063.c)
 *     sub_1801171B4 @ 0x1801171B4 (sub_1801171B4.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180116E43(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2928, v4);
  return v5(a1, a2, a3, a4);
}
