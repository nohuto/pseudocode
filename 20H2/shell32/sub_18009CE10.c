/*
 * XREFs of sub_18009CE10 @ 0x18009CE10
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 *     sub_180089184 @ 0x180089184 (sub_180089184.c)
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 *     sub_18009CCF8 @ 0x18009CCF8 (sub_18009CCF8.c)
 *     sub_1800B3CD0 @ 0x1800B3CD0 (sub_1800B3CD0.c)
 *     sub_1800B89A0 @ 0x1800B89A0 (sub_1800B89A0.c)
 *     sub_1800CF524 @ 0x1800CF524 (sub_1800CF524.c)
 *     sub_1800EBDC0 @ 0x1800EBDC0 (sub_1800EBDC0.c)
 *     sub_1800EFFC0 @ 0x1800EFFC0 (sub_1800EFFC0.c)
 *     sub_1800F0200 @ 0x1800F0200 (sub_1800F0200.c)
 *     sub_1801E4C24 @ 0x1801E4C24 (sub_1801E4C24.c)
 *     sub_1801F7F00 @ 0x1801F7F00 (sub_1801F7F00.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x180207EB0 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 *     sub_18028A1D8 @ 0x18028A1D8 (sub_18028A1D8.c)
 *     sub_18040F720 @ 0x18040F720 (sub_18040F720.c)
 *     sub_180426D2C @ 0x180426D2C (sub_180426D2C.c)
 *     sub_18057B870 @ 0x18057B870 (sub_18057B870.c)
 *     sub_18057C8A0 @ 0x18057C8A0 (sub_18057C8A0.c)
 *     sub_18058295C @ 0x18058295C (sub_18058295C.c)
 * Callees:
 *     sub_180105A08 @ 0x180105A08 (sub_180105A08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_18009CE10(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_180105A08(a1, &v8);
    v8 = v5;
  }
  v9 = 3;
  v10 = 3;
  return sub_18011D9F8(
           v4 + 8,
           10397285,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
