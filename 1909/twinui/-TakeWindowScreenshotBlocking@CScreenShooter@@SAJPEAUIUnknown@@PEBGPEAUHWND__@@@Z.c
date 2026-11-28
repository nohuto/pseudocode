/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044E4BC
 * Callers:
 *     _lambda_9c15d86d074bfdf74e169ccb3428256f_::operator() @ 0x1800C3390 (_lambda_9c15d86d074bfdf74e169ccb3428256f_--operator().c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18044E8B4 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x18044EC40 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x18044EE68 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x18044F1D8 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
 */

__int64 __fastcall CScreenShooter::TakeWindowScreenshotBlocking(
        struct IUnknown *a1,
        const unsigned __int16 *a2,
        HWND hWnd)
{
  unsigned int v3; // edi
  HWND DesktopWindow; // rbx
  int v7; // eax
  HGDIOBJ v8; // rbx
  HGDIOBJ ho; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  DesktopWindow = hWnd;
  if ( !hWnd )
    DesktopWindow = GetDesktopWindow();
  if ( !FindWindowW(L"Shell_ScreenshotOverlay", 0LL) )
  {
    if ( CScreenShooter::_IsCapturable(DesktopWindow, a1) )
    {
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&ho);
      v7 = CScreenShooter::_TakeScreenshot(DesktopWindow, (HBITMAP *)&ho);
      v8 = ho;
      v3 = v7;
      if ( v7 >= 0 )
        v3 = CScreenShooter::_SaveToFile((HBITMAP)ho, a2);
      if ( v8 )
        DeleteObject(v8);
    }
    else
    {
      return (unsigned int)CScreenShooter::_ShowProtectedContentMessage();
    }
  }
  return v3;
}
