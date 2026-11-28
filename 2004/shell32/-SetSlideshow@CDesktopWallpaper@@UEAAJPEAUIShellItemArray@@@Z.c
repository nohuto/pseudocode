/*
 * XREFs of ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x1804DAC40
 * Callers:
 *     ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x1804DBC94 (-_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z.c)
 * Callees:
 *     SHRestricted @ 0x180066010 (SHRestricted.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x1804D9500 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x1804DB598 (-_DelayUpdate@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1804DB5F4 (-_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x1805695B8 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::SetSlideshow(CDesktopWallpaper *this, struct IShellItemArray *a2)
{
  int v4; // ebx
  __int64 v5; // rax
  struct CFileSource **v6; // rbx

  v4 = -2147024882;
  if ( *((_BYTE *)this + 1054) || SHRestricted(REST_NOCHANGINGWALLPAPER) )
  {
    return 1;
  }
  else if ( CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)((char *)this - 32)) )
  {
    v5 = *((_QWORD *)this + 127);
    *(_DWORD *)v5 |= 8u;
    v6 = (struct CFileSource **)(v5 + 40);
    SafeRelease<CFileSource>((CFileSource **)(v5 + 40));
    v4 = CFileSource::s_CreateFromShellItemArray(a2, v6);
    if ( v4 == -2147024809 )
      v4 = 1;
    if ( v4 >= 0 )
      return (unsigned int)CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)((char *)this - 32));
  }
  return (unsigned int)v4;
}
