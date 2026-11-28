/*
 * XREFs of ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x1804349AC
 * Callers:
 *     _lambda_1d41258724ff8467c495a1679752c9f2_::operator() @ 0x18034497C (_lambda_1d41258724ff8467c495a1679752c9f2_--operator().c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180024FF0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180434DA4 (-_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z.c)
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x180435130 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?_ShowProtectedContentMessage@CScreenShooter@@CAJXZ @ 0x180435358 (-_ShowProtectedContentMessage@CScreenShooter@@CAJXZ.c)
 *     ?_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z @ 0x1804356C8 (-_TakeScreenshot@CScreenShooter@@CAJPEAUHWND__@@PEAPEAUHBITMAP__@@@Z.c)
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
