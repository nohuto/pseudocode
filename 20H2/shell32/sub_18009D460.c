/*
 * XREFs of sub_18009D460 @ 0x18009D460
 * Callers:
 *     sub_180097420 @ 0x180097420 (sub_180097420.c)
 *     sub_180097530 @ 0x180097530 (sub_180097530.c)
 *     sub_180097640 @ 0x180097640 (sub_180097640.c)
 *     sub_180097758 @ 0x180097758 (sub_180097758.c)
 *     sub_180097870 @ 0x180097870 (sub_180097870.c)
 *     sub_180097988 @ 0x180097988 (sub_180097988.c)
 *     sub_180097AA0 @ 0x180097AA0 (sub_180097AA0.c)
 *     sub_180098928 @ 0x180098928 (sub_180098928.c)
 *     sub_180099E74 @ 0x180099E74 (sub_180099E74.c)
 *     sub_18009A0D0 @ 0x18009A0D0 (sub_18009A0D0.c)
 *     sub_18009BE58 @ 0x18009BE58 (sub_18009BE58.c)
 *     sub_18009BF78 @ 0x18009BF78 (sub_18009BF78.c)
 *     sub_18009D440 @ 0x18009D440 (sub_18009D440.c)
 *     sub_1800BE084 @ 0x1800BE084 (sub_1800BE084.c)
 *     sub_1800BE238 @ 0x1800BE238 (sub_1800BE238.c)
 *     sub_1800BE3EC @ 0x1800BE3EC (sub_1800BE3EC.c)
 *     sub_1800BE5A0 @ 0x1800BE5A0 (sub_1800BE5A0.c)
 *     sub_1800BE754 @ 0x1800BE754 (sub_1800BE754.c)
 *     sub_1800BE908 @ 0x1800BE908 (sub_1800BE908.c)
 *     sub_1800BEABC @ 0x1800BEABC (sub_1800BEABC.c)
 *     sub_1800BEC70 @ 0x1800BEC70 (sub_1800BEC70.c)
 *     sub_1800BEE24 @ 0x1800BEE24 (sub_1800BEE24.c)
 *     sub_1800BEFD8 @ 0x1800BEFD8 (sub_1800BEFD8.c)
 *     sub_1800BF18C @ 0x1800BF18C (sub_1800BF18C.c)
 *     sub_1800BF340 @ 0x1800BF340 (sub_1800BF340.c)
 *     sub_1800D920C @ 0x1800D920C (sub_1800D920C.c)
 * Callees:
 *     sub_180098AE0 @ 0x180098AE0 (sub_180098AE0.c)
 *     sub_180098C8C @ 0x180098C8C (sub_180098C8C.c)
 */

__int64 __fastcall sub_18009D460(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  __int64 result; // rax
  struct DirectUI::IClassInfo *v4; // rdx
  __int64 v5; // rcx
  DirectUI::ClassInfoBase *v6; // r8

  result = sub_180098C8C(a1, a2, a3);
  if ( (int)result >= 0 )
    return sub_180098AE0(v5, v4, v6);
  return result;
}
