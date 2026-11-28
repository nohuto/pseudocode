/*
 * XREFs of sub_180114994 @ 0x180114994
 * Callers:
 *     sub_180114988 @ 0x180114988 (sub_180114988.c)
 *     sub_180114A13 @ 0x180114A13 (sub_180114A13.c)
 *     sub_180114A25 @ 0x180114A25 (sub_180114A25.c)
 *     sub_180114A37 @ 0x180114A37 (sub_180114A37.c)
 *     sub_180114A49 @ 0x180114A49 (sub_180114A49.c)
 *     sub_180114D0A @ 0x180114D0A (sub_180114D0A.c)
 *     sub_180114D2E @ 0x180114D2E (sub_180114D2E.c)
 *     sub_180114D40 @ 0x180114D40 (sub_180114D40.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180114994(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2608, v4);
  return v5(a1, a2, a3, a4);
}
