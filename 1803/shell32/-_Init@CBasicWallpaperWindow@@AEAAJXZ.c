/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x180446E04
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x180428010 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x180443844 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x180444528 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x1804471D8 (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::_Init(HWND *this)
{
  unsigned int v2; // ebx
  HWND v3; // rax

  v2 = 0;
  v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217888LL, 2181038080LL, 0LL, this);
  this[1] = v3;
  if ( v3 )
  {
    CWallpaperRenderer::Initialize((CWallpaperRenderer *)(this + 3), v3);
    if ( (unsigned int)SetShellWindow(this[1]) )
    {
      CBasicWallpaperWindow::_Resize((CBasicWallpaperWindow *)this);
      *((_DWORD *)this + 286) = 0;
      EnumDisplayMonitors(0LL, 0LL, CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 3));
      ShowWindow(this[1], 5);
      InvalidateRect(this[1], 0LL, 1);
    }
    else
    {
      v2 = -2147467259;
      DestroyWindow(this[1]);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
