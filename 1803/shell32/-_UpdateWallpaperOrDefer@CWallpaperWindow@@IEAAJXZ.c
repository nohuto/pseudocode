/*
 * XREFs of ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x180449290
 * Callers:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180449830 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x180448F44 (-_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z.c)
 */

__int64 __fastcall CWallpaperWindow::_UpdateWallpaperOrDefer(CWallpaperWindow *this)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3)) )
    return (unsigned int)CWallpaperWindow::_CaptureWallpaper(this, 255);
  return v2;
}
