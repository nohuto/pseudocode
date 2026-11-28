/*
 * XREFs of sub_1801080DC @ 0x1801080DC
 * Callers:
 *     sub_180107EE4 @ 0x180107EE4 (sub_180107EE4.c)
 *     sub_1801BD6C0 @ 0x1801BD6C0 (sub_1801BD6C0.c)
 *     sub_18025B724 @ 0x18025B724 (sub_18025B724.c)
 *     sub_1802661D8 @ 0x1802661D8 (sub_1802661D8.c)
 *     sub_1802CC100 @ 0x1802CC100 (sub_1802CC100.c)
 *     sub_1802F73B0 @ 0x1802F73B0 (sub_1802F73B0.c)
 *     sub_180324260 @ 0x180324260 (sub_180324260.c)
 *     sub_18035D8F0 @ 0x18035D8F0 (sub_18035D8F0.c)
 *     sub_18035F480 @ 0x18035F480 (sub_18035F480.c)
 *     sub_18039D99C @ 0x18039D99C (sub_18039D99C.c)
 *     sub_1803B7500 @ 0x1803B7500 (sub_1803B7500.c)
 *     sub_1804F36D0 @ 0x1804F36D0 (sub_1804F36D0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801080DC(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)(a1 + 40) = 1LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = off_1805A5310;
  *(_QWORD *)(a1 + 16) = off_1805A52C0;
  *(_QWORD *)(a1 + 24) = off_1805A5298;
  *(_QWORD *)(a1 + 32) = off_1805A5270;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 52) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 60) = 0LL;
  *(_DWORD *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  return result;
}
