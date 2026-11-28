/*
 * XREFs of sub_18011469B @ 0x18011469B
 * Callers:
 *     sub_18011468F @ 0x18011468F (sub_18011468F.c)
 *     sub_1801147B1 @ 0x1801147B1 (sub_1801147B1.c)
 *     sub_1801147C3 @ 0x1801147C3 (sub_1801147C3.c)
 *     sub_1801147F9 @ 0x1801147F9 (sub_1801147F9.c)
 *     sub_180114829 @ 0x180114829 (sub_180114829.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_18011469B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2588, v4);
  return v5(a1, a2, a3, a4);
}
