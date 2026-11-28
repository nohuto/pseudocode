/*
 * XREFs of sub_180112E9B @ 0x180112E9B
 * Callers:
 *     sub_180112E8F @ 0x180112E8F (sub_180112E8F.c)
 *     sub_180112F38 @ 0x180112F38 (sub_180112F38.c)
 *     sub_180113C2A @ 0x180113C2A (sub_180113C2A.c)
 *     sub_1801140F7 @ 0x1801140F7 (sub_1801140F7.c)
 *     sub_18011D5DF @ 0x18011D5DF (sub_18011D5DF.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180112E9B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2268, v4);
  return v5(a1, a2, a3, a4);
}
