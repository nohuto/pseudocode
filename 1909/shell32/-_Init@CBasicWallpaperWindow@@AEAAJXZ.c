/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AEAAJXZ @ 0x1804BB7F8
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x18049AEA0 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C4530 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800C4DA8 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x1804BBAEC (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::_Init(CBasicWallpaperWindow *this)
{
  unsigned int v2; // ebx
  HWND v3; // rax

  v2 = 0;
  v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217888LL);
  *((_QWORD *)this + 1) = v3;
  if ( v3 )
  {
    CWallpaperRenderer::Initialize((CBasicWallpaperWindow *)((char *)this + 24), v3);
    if ( (unsigned int)SetShellWindow(*((_QWORD *)this + 1)) )
    {
      CBasicWallpaperWindow::_Resize(this);
      *((_DWORD *)this + 286) = 0;
      EnumDisplayMonitors(0LL, 0LL, CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
      CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
      ShowWindow(*((HWND *)this + 1), 5);
      InvalidateRect(*((HWND *)this + 1), 0LL, 1);
    }
    else
    {
      v2 = -2147467259;
      DestroyWindow(*((HWND *)this + 1));
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
