/*
 * XREFs of sub_1801145C8 @ 0x1801145C8
 * Callers:
 *     sub_1801145BC @ 0x1801145BC (sub_1801145BC.c)
 *     sub_180114653 @ 0x180114653 (sub_180114653.c)
 *     sub_180114665 @ 0x180114665 (sub_180114665.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_1801145C8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2568, v4);
  return v5(a1, a2, a3, a4);
}
