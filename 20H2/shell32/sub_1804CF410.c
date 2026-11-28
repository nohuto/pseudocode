/*
 * XREFs of sub_1804CF410 @ 0x1804CF410
 * Callers:
 *     sub_180138C10 @ 0x180138C10 (sub_180138C10.c)
 * Callees:
 *     sub_1804CCBDC @ 0x1804CCBDC (sub_1804CCBDC.c)
 */

__int64 __fastcall sub_1804CF410(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  int (__fastcall ***v3)(_QWORD, _QWORD, __int64 *); // r8

  v2 = (a1 - 240) & -(__int64)(a1 != 0);
  v3 = (int (__fastcall ***)(_QWORD, _QWORD, __int64 *))(v2 & ((unsigned __int128)-(__int128)(unsigned __int64)(v2 + 240) >> 64));
  return sub_1804CCBDC((__int64)&off_1806D5190, (__int64)v3, v3, a2, 1u);
}
