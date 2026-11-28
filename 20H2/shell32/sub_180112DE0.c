/*
 * XREFs of sub_180112DE0 @ 0x180112DE0
 * Callers:
 *     sub_180112DD4 @ 0x180112DD4 (sub_180112DD4.c)
 *     sub_180112E71 @ 0x180112E71 (sub_180112E71.c)
 *     sub_180112FE1 @ 0x180112FE1 (sub_180112FE1.c)
 *     sub_1801132EF @ 0x1801132EF (sub_1801132EF.c)
 *     sub_18011330D @ 0x18011330D (sub_18011330D.c)
 *     sub_180113787 @ 0x180113787 (sub_180113787.c)
 *     sub_180113799 @ 0x180113799 (sub_180113799.c)
 *     sub_1801137C9 @ 0x1801137C9 (sub_1801137C9.c)
 *     sub_1801137F9 @ 0x1801137F9 (sub_1801137F9.c)
 *     sub_180113BD0 @ 0x180113BD0 (sub_180113BD0.c)
 *     sub_18011D61B @ 0x18011D61B (sub_18011D61B.c)
 *     sub_18011D639 @ 0x18011D639 (sub_18011D639.c)
 *     sub_18011D657 @ 0x18011D657 (sub_18011D657.c)
 * Callees:
 *     sub_1800A8D10 @ 0x1800A8D10 (sub_1800A8D10.c)
 */

__int64 __fastcall sub_180112DE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *v5)(__int64, __int64, __int64, __int64); // rax

  v5 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))sub_1800A8D10((__int64)&dword_1806B2248, v4);
  return v5(a1, a2, a3, a4);
}
