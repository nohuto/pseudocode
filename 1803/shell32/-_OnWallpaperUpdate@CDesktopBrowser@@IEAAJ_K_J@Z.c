/*
 * XREFs of ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180416EF4
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180077160 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804151EC (-_CleanupAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x18041526C (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x180415C64 (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ @ 0x180416058 (-_IsDesktopWallpaperInitialized@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416DD0 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804172E8 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z @ 0x18041798C (-_SetDWMAndImmersiveColor@CDesktopBrowser@@IEAAXK@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18043E1B0 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ @ 0x1804419C0 (-CountActiveMonitors@CWallpaperRenderer@@QEBAIXZ.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180441EFC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180442288 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180442510 (-GetCurrentImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x180442C04 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180447E2C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnWallpaperUpdate(void **this, unsigned __int64 a2, unsigned int *a3)
{
  unsigned int *v3; // rsi
  CDesktopBrowser *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rbx
  CMultimonWallpaperState *v10; // rcx
  struct CTranscodedImage *LastUpdatedImage; // rcx
  bool v13; // zf
  bool v14; // dl
  int v15; // eax
  CDesktopBrowser *v16; // rcx
  int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int active; // ebp
  unsigned int v25; // ebp
  void *ppv; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v28; // [rsp+28h] [rbp-30h] BYREF

  v3 = a3;
  v4 = (CDesktopBrowser *)this;
  v5 = 0;
  if ( a2 > 0xE )
    return (unsigned int)-2147024809;
  if ( (unsigned int)a2 > 7 )
  {
    if ( (_DWORD)a2 == 8 )
    {
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this)
        || (active = CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)(*(_QWORD *)(v23 + 432) + 48LL)),
            (int)CDesktopWallpaper::GetPosition(
                   (CDesktopWallpaper *)(*((_QWORD *)v4 + 54) + 32LL),
                   (enum DESKTOP_WALLPAPER_POSITION *)&v28) >= 0)
        && ((v28 - 1) & 0xFFFFFFFB) == 0
        || active <= 1
        || (v25 = active + 1, v25 <= 1) )
      {
        v25 = 1;
      }
      *v3 = v25;
      return v5;
    }
    if ( (_DWORD)a2 != 9 )
    {
      if ( (unsigned int)a2 > 0xB )
      {
        if ( (_DWORD)a2 == 12 )
        {
          if ( a3 )
          {
            CWallpaperRenderer::s_SetWallpaperHelper(a3, 1u);
            CoTaskMemFree(v3);
          }
        }
        else if ( (_DWORD)a2 == 13 )
        {
          v17 = *((_DWORD *)this + 176);
          if ( a3 )
          {
            *((_DWORD *)this + 176) = v17 + 1;
            CDesktopBrowser::_OnShowDesktopVisuals((CDesktopBrowser *)this, 1LL, 0LL);
            CDesktopBrowser::_PrepareDesktopForAnimation(v4, 1);
            v18 = *((_DWORD *)v4 + 176);
          }
          else
          {
            v18 = v17 - 1;
            *((_DWORD *)this + 176) = v18;
          }
          *(_BYTE *)(*((_QWORD *)v4 + 54) + 109LL) = v18 != 0;
        }
        else
        {
          if ( a3 == (unsigned int *)0xFFFFFFFFLL
            && QISearch(this[54], &stru_180508490, &GUID_c182461f_dfac_4375_ab6e_4cc45aa7f9cc, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppv + 168LL))(ppv, &v28);
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            CDesktopBrowser::_SetDWMAndImmersiveColor(v16, v28);
          }
          CDesktopBrowser::_EnsureAutoColorization(v4, 0);
        }
        return v5;
      }
      v5 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v5;
      v21 = *(_QWORD *)(v19 + 432);
      if ( v20 != 10 )
        v3 = 0LL;
      v7 = CWallpaperRenderer::ExpireImages((CWallpaperRenderer *)(v21 + 48), (__int64)v3);
      goto LABEL_12;
    }
    v5 = -2147467259;
    if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
      return v5;
    return (unsigned int)CWallpaperRenderer::GetCurrentImages(
                           (CWallpaperRenderer *)(*(_QWORD *)(v22 + 432) + 48LL),
                           (__int64)v3);
  }
  switch ( (_DWORD)a2 )
  {
    case 7:
LABEL_14:
      CDesktopBrowser::_OnSystemParametersChanged((HWND *)this, 0x1Au, 0x14uLL, 0LL);
      return v5;
    case 0:
LABEL_33:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0((__int64)this, &CDesktopBrowser_WallpaperAnimation_Setup_Start);
      v15 = *((_DWORD *)v4 + 168) + 1;
      *((_DWORD *)v4 + 168) = v15;
      if ( *((_BYTE *)v4 + 295) && v15 == 1 )
        v5 = CDesktopBrowser::_PrepareDesktopForAnimation(v4, 1);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0((__int64)this, &CDesktopBrowser_WallpaperAnimation_Setup_Stop);
      return v5;
    case 1:
      v14 = 1;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v14);
    case 2:
      if ( ++*((_DWORD *)this + 60) == 1 )
        *((_BYTE *)this + 294) = 0;
      goto LABEL_33;
    case 3:
      v13 = (*((_DWORD *)this + 60))-- == 1;
      if ( v13 && *((_BYTE *)this + 294) && *((_BYTE *)this + 295) )
        return (unsigned int)CDesktopBrowser::_CreateAndFadeWallpaper((__int64)this, (unsigned int)a3);
      v14 = 0;
      return (unsigned int)CDesktopBrowser::_CleanupAnimation((CDesktopBrowser *)this, v14);
    case 4:
      if ( !*((_DWORD *)this + 168) || !*((_BYTE *)this + 295) )
        return 1;
      return v5;
    case 5:
      v5 = -2147467259;
      if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
        return v5;
      v9 = *(_QWORD *)(v8 + 432);
      v10 = *(CMultimonWallpaperState **)(v9 + 64);
      if ( !v10 || (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v10, 0)) == 0LL )
      {
        LastUpdatedImage = *(struct CTranscodedImage **)(v9 + 56);
        if ( !LastUpdatedImage )
          return v5;
      }
      if ( *((_BYTE *)LastUpdatedImage + 584) )
        return v5;
      return (unsigned int)(*(__int64 (__fastcall **)(struct CTranscodedImage *, unsigned int *, __int64))(*(_QWORD *)LastUpdatedImage + 32LL))(
                             LastUpdatedImage,
                             v3,
                             260LL);
  }
  v5 = -2147467259;
  if ( !CDesktopBrowser::_IsDesktopWallpaperInitialized((CDesktopBrowser *)this) )
    return v5;
  v7 = CWallpaperRenderer::DisplayImage((CWallpaperRenderer *)(*(_QWORD *)(v6 + 432) + 48LL), (__int64)v3);
LABEL_12:
  v5 = v7;
  if ( v7 >= 0 )
  {
    this = (void **)v4;
    goto LABEL_14;
  }
  return v5;
}
