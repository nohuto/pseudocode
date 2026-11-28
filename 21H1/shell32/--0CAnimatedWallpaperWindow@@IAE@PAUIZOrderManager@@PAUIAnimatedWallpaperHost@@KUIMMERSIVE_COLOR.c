/*
 * XREFs of ??0CAnimatedWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x69C90003
 * Callers:
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PAPAUIAnimatedWallpaper@@@Z @ 0x69C90AAC (-s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIA.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z @ 0x699599EB (-SHRegGetBOOLWithREGSAM@@YGJPAUHKEY__@@PBG1KPAH@Z.c)
 *     ??0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z @ 0x69C900B6 (--0CWallpaperWindow@@IAE@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@@Z.c)
 *     ?GetDwmColorizationColor@@YGJPAKPAH@Z @ 0x69C9044F (-GetDwmColorizationColor@@YGJPAKPAH@Z.c)
 */

int __thiscall CAnimatedWallpaperWindow::CAnimatedWallpaperWindow(
        int this,
        struct IZOrderManager *a2,
        struct IAnimatedWallpaperHost *a3,
        int a4,
        int a5,
        int a6)
{
  int result; // eax
  int *v8; // [esp+0h] [ebp-10h]
  unsigned int v9; // [esp+4h] [ebp-Ch]
  unsigned int *v10; // [esp+4h] [ebp-Ch]
  int *v11; // [esp+8h] [ebp-8h]
  int *v12; // [esp+8h] [ebp-8h]

  CWallpaperWindow::CWallpaperWindow((CWallpaperWindow *)this, a2, a3);
  *(_DWORD *)this = &CAnimatedWallpaperWindow::`vftable'{for `CImpWndProc'};
  *(_DWORD *)(this + 8) = &CAnimatedWallpaperWindow::`vftable'{for `IWallpaper'};
  *(_DWORD *)(this + 28) = &CAnimatedWallpaperWindow::`vftable';
  *(_DWORD *)(this + 32) = 0;
  *(_DWORD *)(this + 40) = 0;
  *(_DWORD *)(this + 44) = 0;
  *(_DWORD *)(this + 48) = 0;
  *(_DWORD *)(this + 52) = 0;
  *(_DWORD *)(this + 56) = 0;
  *(_DWORD *)(this + 60) = 0;
  *(_DWORD *)(this + 80) = 0;
  *(_DWORD *)(this + 84) = 0;
  *(_DWORD *)(this + 88) = 0;
  *(_DWORD *)(this + 100) = a4;
  *(_BYTE *)(this + 96) = 0;
  *(_DWORD *)(this + 104) = 0;
  *(_DWORD *)(this + 128) = 0;
  *(_DWORD *)(this + 108) = a5;
  *(_DWORD *)(this + 112) = a6;
  GetUserColorPreference((HTHEME)(this + 116), 0, v8);
  *(_DWORD *)(this + 124) = 0;
  SHRegGetBOOLWithREGSAM(
    L"Control Panel\\Desktop",
    HKEY_CURRENT_USER,
    (const WCHAR *)&stru_69841618,
    0,
    (unsigned __int16 *)(this + 124),
    v9,
    v11);
  if ( *(_DWORD *)(this + 100) )
    GetDwmColorizationColor(v10, v12);
  *(_DWORD *)(this + 132) = 0;
  result = this;
  *(_DWORD *)(this + 136) = 0;
  return result;
}
