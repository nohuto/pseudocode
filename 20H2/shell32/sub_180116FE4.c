/*
 * XREFs of sub_180116FE4 @ 0x180116FE4
 * Callers:
 *     sub_180116FD8 @ 0x180116FD8 (sub_180116FD8.c)
 *     sub_18011715A @ 0x18011715A (sub_18011715A.c)
 *     sub_18011716C @ 0x18011716C (sub_18011716C.c)
 *     sub_18011717E @ 0x18011717E (sub_18011717E.c)
 *     sub_180117190 @ 0x180117190 (sub_180117190.c)
 *     sub_1801171A2 @ 0x1801171A2 (sub_1801171A2.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180116FE4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2988, v4);
  return v5(a1, a2, a3, a4);
}
