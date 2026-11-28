/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804A40C8
 * Callers:
 *     _lambda_e18245704425f415b5758955ce9c198f_::operator() @ 0x180397950 (_lambda_e18245704425f415b5758955ce9c198f_--operator().c)
 * Callees:
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1804A4438 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804A4740 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x1804A4944 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804A4C54 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshotBlocking(
        IUnknown *punkSite,
        const wchar_t *pszScreenshotPath,
        HWND hwnd)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rbx
  int v7; // eax
  HBITMAP__ *obj; // rbx
  CAutoHandle<HBITMAP__ *> shbmScreen; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = hwnd;
  if ( !hwnd )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(DesktopWindow, punkSite) )
    {
      shbmScreen._obj = 0LL;
      v7 = CScreenShooter::_TakeScreenshot(DesktopWindow, &shbmScreen._obj);
      obj = shbmScreen._obj;
      v3 = v7;
      if ( v7 >= 0 )
        v3 = CScreenShooter::_SaveToFile(shbmScreen._obj, pszScreenshotPath);
      if ( obj )
        DeleteObject(obj);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return v3;
}
