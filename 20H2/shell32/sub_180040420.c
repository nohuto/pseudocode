/*
 * XREFs of sub_180040420 @ 0x180040420
 * Callers:
 *     SHELL32_860 @ 0x180018B50 (SHELL32_860.c)
 *     sub_180023ED0 @ 0x180023ED0 (sub_180023ED0.c)
 *     sub_1800457F0 @ 0x1800457F0 (sub_1800457F0.c)
 *     sub_1800EE2C4 @ 0x1800EE2C4 (sub_1800EE2C4.c)
 *     sub_1800FA6F8 @ 0x1800FA6F8 (sub_1800FA6F8.c)
 *     sub_1801FBDCC @ 0x1801FBDCC (sub_1801FBDCC.c)
 *     sub_1802429D0 @ 0x1802429D0 (sub_1802429D0.c)
 *     sub_180242B34 @ 0x180242B34 (sub_180242B34.c)
 *     sub_180246F54 @ 0x180246F54 (sub_180246F54.c)
 *     sub_18027B880 @ 0x18027B880 (sub_18027B880.c)
 *     sub_1802A1948 @ 0x1802A1948 (sub_1802A1948.c)
 *     sub_1802AEE00 @ 0x1802AEE00 (sub_1802AEE00.c)
 *     sub_180326DE0 @ 0x180326DE0 (sub_180326DE0.c)
 *     sub_180328434 @ 0x180328434 (sub_180328434.c)
 *     sub_18032FEB0 @ 0x18032FEB0 (sub_18032FEB0.c)
 *     sub_180334784 @ 0x180334784 (sub_180334784.c)
 *     sub_1803358DC @ 0x1803358DC (sub_1803358DC.c)
 *     sub_1803460E0 @ 0x1803460E0 (sub_1803460E0.c)
 *     sub_180368970 @ 0x180368970 (sub_180368970.c)
 *     sub_180369EE4 @ 0x180369EE4 (sub_180369EE4.c)
 *     sub_180392490 @ 0x180392490 (sub_180392490.c)
 *     sub_180395D44 @ 0x180395D44 (sub_180395D44.c)
 *     sub_1803B49E0 @ 0x1803B49E0 (sub_1803B49E0.c)
 *     sub_1803B4BB0 @ 0x1803B4BB0 (sub_1803B4BB0.c)
 *     sub_1803FBFE0 @ 0x1803FBFE0 (sub_1803FBFE0.c)
 *     sub_18043CA2C @ 0x18043CA2C (sub_18043CA2C.c)
 *     sub_18043CB18 @ 0x18043CB18 (sub_18043CB18.c)
 *     sub_18047D280 @ 0x18047D280 (sub_18047D280.c)
 *     sub_1804918A0 @ 0x1804918A0 (sub_1804918A0.c)
 *     sub_18049396C @ 0x18049396C (sub_18049396C.c)
 *     sub_1804AB120 @ 0x1804AB120 (sub_1804AB120.c)
 *     sub_1804AC3C4 @ 0x1804AC3C4 (sub_1804AC3C4.c)
 *     sub_1804C1C50 @ 0x1804C1C50 (sub_1804C1C50.c)
 *     sub_1804EA664 @ 0x1804EA664 (sub_1804EA664.c)
 * Callees:
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 */

__int64 __fastcall sub_180040420(__int64 a1, __int64 a2, const WCHAR *a3, unsigned __int64 a4, __int64 a5, char **a6)
{
  unsigned __int64 v8; // rdi
  SIZE_T v9; // rax
  signed int v10; // ebx
  char *v11; // rcx

  v8 = a4 + a5;
  *a6 = 0LL;
  if ( a4 + a5 < a4 )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v9 = 2 * v8;
    if ( is_mul_ok(v8, 2uLL) )
    {
      v10 = 0;
    }
    else
    {
      v9 = -1LL;
      v10 = -2147024362;
    }
    if ( v10 >= 0 )
    {
      v11 = (char *)LocalAlloc(0, v9);
      *a6 = v11;
      v10 = v11 == 0LL ? 0x8007000E : 0;
      if ( v11 )
        sub_18003E3E0(v11, v8, a3, a4, 0LL, 0LL, 768);
    }
  }
  return (unsigned int)v10;
}
