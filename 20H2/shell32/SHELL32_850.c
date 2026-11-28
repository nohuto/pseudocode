/*
 * XREFs of SHELL32_850 @ 0x180086860
 * Callers:
 *     sub_180002C6C @ 0x180002C6C (sub_180002C6C.c)
 *     sub_1800051D0 @ 0x1800051D0 (sub_1800051D0.c)
 *     sub_180008930 @ 0x180008930 (sub_180008930.c)
 *     sub_1800093A8 @ 0x1800093A8 (sub_1800093A8.c)
 *     sub_18000A9A8 @ 0x18000A9A8 (sub_18000A9A8.c)
 *     SHELL32_860 @ 0x180018B50 (SHELL32_860.c)
 *     sub_180018F40 @ 0x180018F40 (sub_180018F40.c)
 *     sub_1800209D0 @ 0x1800209D0 (sub_1800209D0.c)
 *     sub_180032250 @ 0x180032250 (sub_180032250.c)
 *     sub_180046B78 @ 0x180046B78 (sub_180046B78.c)
 *     sub_1800865A0 @ 0x1800865A0 (sub_1800865A0.c)
 *     sub_1800867B4 @ 0x1800867B4 (sub_1800867B4.c)
 *     sub_1800B1AB0 @ 0x1800B1AB0 (sub_1800B1AB0.c)
 *     sub_18010A5C0 @ 0x18010A5C0 (sub_18010A5C0.c)
 *     sub_18010B730 @ 0x18010B730 (sub_18010B730.c)
 *     sub_18020E2AC @ 0x18020E2AC (sub_18020E2AC.c)
 *     SHELL32_755 @ 0x18021B080 (SHELL32_755.c)
 *     sub_18021B0A0 @ 0x18021B0A0 (sub_18021B0A0.c)
 *     sub_18023AAFC @ 0x18023AAFC (sub_18023AAFC.c)
 *     sub_180263EB0 @ 0x180263EB0 (sub_180263EB0.c)
 *     sub_1802748EC @ 0x1802748EC (sub_1802748EC.c)
 *     sub_180278354 @ 0x180278354 (sub_180278354.c)
 *     sub_1802A1948 @ 0x1802A1948 (sub_1802A1948.c)
 *     sub_1802B04F4 @ 0x1802B04F4 (sub_1802B04F4.c)
 *     sub_1802B9058 @ 0x1802B9058 (sub_1802B9058.c)
 *     sub_1802B93A8 @ 0x1802B93A8 (sub_1802B93A8.c)
 *     sub_1803256C4 @ 0x1803256C4 (sub_1803256C4.c)
 *     sub_1803A3EA4 @ 0x1803A3EA4 (sub_1803A3EA4.c)
 *     sub_1803C0500 @ 0x1803C0500 (sub_1803C0500.c)
 *     sub_1803F51EC @ 0x1803F51EC (sub_1803F51EC.c)
 *     sub_180435C70 @ 0x180435C70 (sub_180435C70.c)
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1 @ 0x180440B04 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_1.c)
 *     sub_180448078 @ 0x180448078 (sub_180448078.c)
 *     sub_180449150 @ 0x180449150 (sub_180449150.c)
 *     sub_18044B00C @ 0x18044B00C (sub_18044B00C.c)
 *     sub_18044B07C @ 0x18044B07C (sub_18044B07C.c)
 *     sub_180478C94 @ 0x180478C94 (sub_180478C94.c)
 *     sub_1804989E0 @ 0x1804989E0 (sub_1804989E0.c)
 *     sub_180498EB0 @ 0x180498EB0 (sub_180498EB0.c)
 *     sub_180498F70 @ 0x180498F70 (sub_180498F70.c)
 *     sub_18049A990 @ 0x18049A990 (sub_18049A990.c)
 *     sub_1804AD1BC @ 0x1804AD1BC (sub_1804AD1BC.c)
 *     sub_18050F1DC @ 0x18050F1DC (sub_18050F1DC.c)
 *     sub_180580A64 @ 0x180580A64 (sub_180580A64.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_850(WCHAR *lpString2, LPCWCH lpString1)
{
  unsigned int v3; // esi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rcx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = 1;
  if ( (unsigned __int64)lpString2 < 0x10000 )
  {
    if ( SHGetFolderPathW_0(0LL, (unsigned int)lpString2 | 0x4000, 0LL, 0, pszPath) < 0 )
      return v3;
    lpString2 = pszPath;
  }
  v4 = -1LL;
  v5 = -1LL;
  do
    ++v5;
  while ( lpString2[v5] );
  if ( v5 && lpString2[v5 - 1] == 92 )
    --v5;
  do
    ++v4;
  while ( lpString1[v4] );
  if ( v4 && lpString1[v4 - 1] == 92 )
    --v4;
  if ( v5 <= v4 )
  {
    v6 = v5;
    if ( lpString1[v5] != 92 )
      v6 = v4;
    if ( v6 == v5 && CompareStringOrdinal(lpString1, v6, lpString2, v5, 1) == 2 )
    {
      if ( v5 >= v4 )
      {
        return 2;
      }
      else
      {
        v8 = &lpString1[v5 + 1];
        v9 = &lpString1[v4];
        while ( v8 < v9 && *v8 != 92 )
          ++v8;
        return v8 < v9 ? 8 : 12;
      }
    }
  }
  return v3;
}
