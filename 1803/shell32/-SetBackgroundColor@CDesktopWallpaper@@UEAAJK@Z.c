/*
 * XREFs of ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x18043EE00
 * Callers:
 *     ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18043FD64 (-_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x18043F6D4 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x18043F71C (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::SetBackgroundColor(CDesktopWallpaper *this, int a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 32)) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 127);
    *v5 |= 2u;
    v5[8] = a2;
    return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 32));
  }
  return v4;
}
