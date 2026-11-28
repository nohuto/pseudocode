/*
 * XREFs of sub_180114A67 @ 0x180114A67
 * Callers:
 *     sub_180114A5B @ 0x180114A5B (sub_180114A5B.c)
 *     sub_180114AE6 @ 0x180114AE6 (sub_180114AE6.c)
 *     sub_180114AF8 @ 0x180114AF8 (sub_180114AF8.c)
 *     sub_180114B0A @ 0x180114B0A (sub_180114B0A.c)
 *     sub_180114B1C @ 0x180114B1C (sub_180114B1C.c)
 *     sub_18011CE2E @ 0x18011CE2E (sub_18011CE2E.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114A67(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2628, v4);
  return v5(a1, a2, a3, a4);
}
