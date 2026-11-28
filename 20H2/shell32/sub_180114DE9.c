/*
 * XREFs of sub_180114DE9 @ 0x180114DE9
 * Callers:
 *     sub_180114DDD @ 0x180114DDD (sub_180114DDD.c)
 *     sub_180114E68 @ 0x180114E68 (sub_180114E68.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114DE9(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B26A8, v4);
  return v5(a1, a2, a3, a4);
}
