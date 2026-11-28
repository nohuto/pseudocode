/*
 * XREFs of sub_1800EFE2C @ 0x1800EFE2C
 * Callers:
 *     sub_1800EFBE4 @ 0x1800EFBE4 (sub_1800EFBE4.c)
 * Callees:
 *     sub_180096224 @ 0x180096224 (sub_180096224.c)
 *     sub_1800EFEA4 @ 0x1800EFEA4 (sub_1800EFEA4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800EFE2C(__int64 a1, __int64 a2)
{
  sub_180096224(a1);
  sub_1800EFEA4(a1 + 48, a2);
  *(_QWORD *)a1 = &off_18059E5C0;
  *(_QWORD *)(a1 + 48) = off_18059E590;
  *(_QWORD *)(a1 + 64) = off_18059E570;
  *(_QWORD *)(a1 + 72) = off_18059E550;
  *(_DWORD *)(a1 + 80) = 1;
  return a1;
}
