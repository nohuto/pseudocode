/*
 * XREFs of ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1804BB4F0
 * Callers:
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP__@@@Z @ 0x1804BA570 (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@AEBAXPEAUHDC__@@AEBUtagRECT@@PEAPEAUHBITMAP.c)
 * Callees:
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1800C5F60 (IsWallpaperDisabledByTerminalServerClient.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz @ 0x18027F03C (McTemplateU0qz.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x1804B7E1C (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI3@Z @ 0x1804BADA4 (-_DetermineImageScale@CWallpaperRenderer@@AEBAXPEBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPEAI.c)
 *     ?_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z @ 0x1804BB0D8 (-_GetEntryForMonitor@CMultimonWallpaperState@@IEAAPEAVCMultimonWallpaperEntry@1@PEBUtagRECT@@@Z.c)
 *     McTemplateU0zqq @ 0x1804BC7A8 (McTemplateU0zqq.c)
 */

bool __fastcall CWallpaperRenderer::_GetWallpaperBitmap(
        CWallpaperRenderer *this,
        HDC a2,
        struct tagRECT *a3,
        enum DESKTOP_WALLPAPER_POSITION *a4,
        HBITMAP *a5)
{
  bool v5; // bl
  HDPA *v10; // rcx
  HMONITOR *EntryForMonitor; // rax
  __int64 v12; // rdi
  int ImageOrientation; // edx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  HDC DC; // rsi
  HWND DesktopWindow; // rax
  int v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v21; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v22; // [rsp+4Ch] [rbp-B4h] BYREF
  wchar_t v23[264]; // [rsp+50h] [rbp-B0h] BYREF

  v5 = 0;
  *a5 = 0LL;
  if ( !(unsigned int)IsWallpaperDisabledByTerminalServerClient()
    && ((v10 = (HDPA *)*((_QWORD *)this + 2)) != 0LL
     && (EntryForMonitor = CMultimonWallpaperState::_GetEntryForMonitor(v10, a3)) != 0LL
     && (v12 = (unsigned __int64)EntryForMonitor & -(__int64)(*((_WORD *)EntryForMonitor + 20) != 0)) != 0
     || (v12 = *((_QWORD *)this + 1)) != 0)
    && (*(int (__fastcall **)(__int64, unsigned int *, unsigned int *))(*(_QWORD *)v12 + 16LL))(v12, &v22, &v21) >= 0 )
  {
    ImageOrientation = 0;
    if ( (unsigned int)(*(_DWORD *)a4 - 3) <= 1 )
    {
      v14 = *((_QWORD *)this + 2);
      if ( v14 )
      {
        v20[0] = v22;
        v20[1] = v21;
        ImageOrientation = CMultimonWallpaperState::GetImageOrientation(v14, v20, 0);
        if ( ImageOrientation == 3 )
          *(_DWORD *)a4 = 5;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_22;
    if ( *(_DWORD *)a4 == 5
      && (*((_BYTE *)this + 56) || ImageOrientation == 3)
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v23, 260LL) >= 0 )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      {
LABEL_22:
        CWallpaperRenderer::_DetermineImageScale((__int64)this, a3, *(_DWORD *)a4, 0, (int *)&v22, (int *)&v21);
        DC = a2;
        if ( a2 || (DC = GetDC(0LL)) != 0LL )
        {
          v5 = (*(int (__fastcall **)(__int64, HDC, _QWORD, _QWORD, int, HBITMAP *, _QWORD))(*(_QWORD *)v12 + 24LL))(
                 v12,
                 DC,
                 v22,
                 v21,
                 1,
                 a5,
                 0LL) >= 0;
          if ( DC != a2 )
          {
            DesktopWindow = GetDesktopWindow();
            ReleaseDC(DesktopWindow, DC);
          }
        }
        return v5;
      }
      McTemplateU0zqq(v15, (unsigned int)&Shell32_CDesktopWallpaper_AutoSpan_Info, (unsigned int)v23, v22, v21);
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0
      && (*(int (__fastcall **)(__int64, wchar_t *, __int64))(*(_QWORD *)v12 + 32LL))(v12, v23, 260LL) >= 0
      && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McTemplateU0qz(v16, &Shell32_CDesktopWallpaper_WallpaperPosition_Info, *(_DWORD *)a4, v23);
    }
    goto LABEL_22;
  }
  return v5;
}
