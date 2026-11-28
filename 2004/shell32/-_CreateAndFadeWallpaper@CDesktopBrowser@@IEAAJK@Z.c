/*
 * XREFs of ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1804AE2D0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180073530 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804AF180 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180057164 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18008B524 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804DE2F0 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x1804E4178 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDesktopBrowser::_CreateAndFadeWallpaper(__int64 this, unsigned int a2)
{
  int Instance; // ebx
  __int64 v5; // rcx
  CAutoColorization *v6; // rcx
  HWND v7; // rbx
  __int64 v8; // r8
  __int64 v10; // [rsp+50h] [rbp-28h] BYREF
  __int64 v11; // [rsp+58h] [rbp-20h]

  Instance = -2147467259;
  if ( CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)this) )
  {
    v5 = *(_QWORD *)(this + 424);
    *(_DWORD *)(this + 688) = 0;
    v10 = 0LL;
    v6 = *(CAutoColorization **)(v5 + 48);
    if ( v6 )
      CAutoColorization::GetImageColorizationColor(
        v6,
        (unsigned int *)(this + 688),
        (struct IMMERSIVE_COLOR_PREFERENCE *)&v10);
    v11 = 0LL;
    Instance = CAnimatedWallpaperWindow::s_CreateInstance(*(_QWORD *)(this + 136), -this);
    if ( Instance >= 0 )
    {
      CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(*(_QWORD *)(this + 424) + 48LL), 1, 0);
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 32LL))(v11, 0LL, 0LL);
      if ( Instance < 0
        || (v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11),
            (*(void (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(this + 672) + 40LL))(
              *(_QWORD *)(this + 672),
              v7,
              *(_QWORD *)(this + 240)),
            ShowWindow(v7, 8),
            LOBYTE(v8) = -1,
            Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v11 + 48LL))(
                         v11,
                         0LL,
                         v8,
                         a2),
            Instance < 0) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 40LL))(v11);
      }
    }
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)Instance;
}
