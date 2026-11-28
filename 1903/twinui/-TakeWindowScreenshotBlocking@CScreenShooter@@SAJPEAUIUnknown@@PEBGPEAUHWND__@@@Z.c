/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044EDFC
 * Callers:
 *     _lambda_9c15d86d074bfdf74e169ccb3428256f_::operator() @ 0x1800BEC94 (_lambda_9c15d86d074bfdf74e169ccb3428256f_--operator().c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18044F1F4 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044F580 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18044F7A8 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18044FB18 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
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
      Microsoft::WRL::WeakRef::WeakRef(&shbmScreen);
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
