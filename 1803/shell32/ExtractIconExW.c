/*
 * XREFs of ExtractIconExW @ 0x180093980
 * Callers:
 *     ExtractIconExA @ 0x1801505B0 (ExtractIconExA.c)
 *     PutIconsInList @ 0x180152F8C (PutIconsInList.c)
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1802C1AEC (-SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x18030AD84 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x18043C710 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18043CD6C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x180093A80 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  HICON *v9; // rax
  __int64 v10; // r8
  HICON v11[2]; // [rsp+50h] [rbp-68h] BYREF

  result = 0;
  if ( nIconIndex != -1 )
  {
    if ( phiconLarge )
    {
      if ( phiconSmall && nIcons == 1 )
      {
        *(_OWORD *)v11 = 0LL;
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        GetSystemMetrics(12);
        GetSystemMetrics(11);
        result = SHPrivateExtractIcons(lpszFile, v11, 0LL, 2u, 0, 0);
        *phiconLarge = v11[0];
        *phiconSmall = v11[1];
        return result;
      }
      GetSystemMetrics(12);
      GetSystemMetrics(11);
      result = SHPrivateExtractIcons(lpszFile, phiconLarge, 0LL, nIcons, 0, 0);
      goto LABEL_17;
    }
    if ( phiconSmall )
    {
LABEL_17:
      if ( phiconSmall )
      {
        GetSystemMetrics(50);
        GetSystemMetrics(49);
        return SHPrivateExtractIcons(lpszFile, phiconSmall, 0LL, nIcons, 0, 0);
      }
      return result;
    }
  }
  if ( nIcons )
  {
    v9 = phiconSmall;
    v10 = nIcons;
    do
    {
      if ( phiconLarge )
        *(HICON *)((char *)v9 + (char *)phiconLarge - (char *)phiconSmall) = 0LL;
      if ( phiconSmall )
        *v9 = 0LL;
      ++v9;
      --v10;
    }
    while ( v10 );
  }
  return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0LL, 0LL, 0, 0);
}
