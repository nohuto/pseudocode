/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@AEAAJE@Z @ 0x1804E3D54
 * Callers:
 *     ?CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z @ 0x1804E3870 (-CaptureWindow@CWallpaperWindow@@UEAAJPEAUIAnimatedWallpaper@@E@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ @ 0x1804E4130 (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IEAAJXZ.c)
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804E47B0 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0q_EtwEventWriteTransfer @ 0x180200A04 (McTemplateU0q_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CWallpaperWindow::_CaptureWallpaper(CWallpaperWindow *this, char a2)
{
  int SystemMetrics; // edi
  int v5; // ebx
  int cy; // eax
  HWND v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rcx
  signed int Error; // ebx
  int v12[2]; // [rsp+40h] [rbp-28h] BYREF

  SystemMetrics = GetSystemMetrics(76);
  v5 = GetSystemMetrics(77);
  v12[0] = GetSystemMetrics(78);
  cy = GetSystemMetrics(79);
  v7 = (HWND)*((_QWORD *)this + 1);
  v12[1] = cy;
  if ( SetWindowPos(v7, 0LL, SystemMetrics, v5, v12[0], cy, 0x214u) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    LOBYTE(v8) = a2;
    Error = (*(__int64 (__fastcall **)(CWallpaperWindow *, int *, __int64))(*(_QWORD *)this + 32LL))(this, v12, v8);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v9, &Shell32_CWallpaperWindow_CaptureWallpaper_Info, (unsigned int)Error);
  return (unsigned int)Error;
}
