/*
 * XREFs of sub_1800F0338 @ 0x1800F0338
 * Callers:
 *     sub_1800F0200 @ 0x1800F0200 (sub_1800F0200.c)
 *     sub_1800F02B8 @ 0x1800F02B8 (sub_1800F02B8.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 *     sub_18055ED60 @ 0x18055ED60 (sub_18055ED60.c)
 *     sub_180560168 @ 0x180560168 (sub_180560168.c)
 *     sub_18058295C @ 0x18058295C (sub_18058295C.c)
 * Callees:
 *     sub_180063BEC @ 0x180063BEC (sub_180063BEC.c)
 */

__int64 __fastcall sub_1800F0338(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_18059E5E8;
  sub_180063BEC((__int64 *)(a1 + 8));
  *(_QWORD *)(a1 + 24) = a3;
  result = a1;
  *(_DWORD *)(a1 + 32) = a2;
  return result;
}
