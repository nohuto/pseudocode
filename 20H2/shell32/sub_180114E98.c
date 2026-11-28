/*
 * XREFs of sub_180114E98 @ 0x180114E98
 * Callers:
 *     sub_180114E8C @ 0x180114E8C (sub_180114E8C.c)
 *     sub_180115275 @ 0x180115275 (sub_180115275.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114E98(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B26C8, v4);
  return v5(a1, a2, a3, a4);
}
