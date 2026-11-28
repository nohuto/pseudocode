/*
 * XREFs of ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x1804BDA00
 * Callers:
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x180487320 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804BCE00 (--0CAnimatedWallpaperWindow@@IEAA@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_CO.c)
 *     ?QueryInterface@CAnimatedWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804BD3B0 (-QueryInterface@CAnimatedWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x1804BD460 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 *     ?_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z @ 0x1804BD878 (-_CreateWorkerWindow@CWallpaperWindow@@IEAAJPEAUHWND__@@KKPEAUHMENU__@@@Z.c)
 */

__int64 __fastcall CAnimatedWallpaperWindow::s_CreateInstance(
        HWND a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        struct IZOrderManager *a5,
        struct IAnimatedWallpaperHost *a6,
        int a7,
        __int64 a8,
        void **a9)
{
  LPVOID v10; // rax
  __int64 v11; // rbx
  int WorkerWindow; // edi

  *a9 = 0LL;
  v10 = DirectUI::HAllocAndZero((DirectUI *)0xB0);
  if ( v10 )
    v11 = CAnimatedWallpaperWindow::CAnimatedWallpaperWindow((__int64)v10, a5, a6, a7, a8);
  else
    v11 = 0LL;
  if ( v11 )
  {
    WorkerWindow = CWallpaperWindow::_CreateWorkerWindow((CWallpaperWindow *)v11, a1, 134742176LL);
    if ( WorkerWindow >= 0 )
      WorkerWindow = CAnimatedWallpaperWindow::QueryInterface(
                       (CAnimatedWallpaperWindow *)(v11 + 16),
                       &GUID_436cf67f_1cd1_4707_8d20_c79eee7a69fd,
                       a9);
    CWallpaperWindow::Release((CWallpaperWindow *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)WorkerWindow;
}
