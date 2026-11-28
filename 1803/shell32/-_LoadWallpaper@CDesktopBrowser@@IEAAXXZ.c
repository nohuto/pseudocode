/*
 * XREFs of ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1804161B8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180076860 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180416DD0 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180427D9C (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x180427E2C (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x180428598 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z @ 0x180447A74 (-s_GetWallpaperHelper@CWallpaperRenderer@@SAJPEAGI@Z.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180447E2C (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     IsWallpaperDisabledByTerminalServerClient @ 0x1804BC600 (IsWallpaperDisabledByTerminalServerClient.c)
 */

void __fastcall CDesktopBrowser::_LoadWallpaper(CDesktopBrowser *this)
{
  unsigned int v2; // edx
  unsigned __int16 *v3; // rcx
  unsigned int v4; // edx
  unsigned int v5[4]; // [rsp+20h] [rbp-448h] BYREF
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v7[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( *((_BYTE *)this + 693) )
  {
    if ( (unsigned int)ReadPolicyForWPStyle(v5) )
      WriteWallpaperStyleToReg(v5[0]);
    if ( (unsigned int)ReadPolicyForWallpaper(v6, v2) )
    {
      v3 = v6;
    }
    else if ( (unsigned int)IsWallpaperDisabledByTerminalServerClient()
           || (int)CWallpaperRenderer::s_GetWallpaperHelper(v7, v4) < 0 )
    {
      v3 = 0LL;
    }
    else
    {
      v3 = v7;
    }
    ++*((_DWORD *)this + 172);
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(v3, 0) < 0 )
      --*((_DWORD *)this + 172);
  }
}
