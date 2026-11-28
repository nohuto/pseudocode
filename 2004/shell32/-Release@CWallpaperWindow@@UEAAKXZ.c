/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ @ 0x1804E3BD0
 * Callers:
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ @ 0x1801375C0 (-Release@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x1804E37F0 (-BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z.c)
 *     ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x1804E3BC0 (-Release@CAnimatedWallpaperWindow@@UEAAKXZ.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x1804E4178 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804E4560 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CWallpaperWindow *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
  return v1;
}
