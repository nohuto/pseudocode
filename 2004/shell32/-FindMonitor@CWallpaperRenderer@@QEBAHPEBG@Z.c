/*
 * XREFs of ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804DDFF8
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z @ 0x1804D9E70 (-GetMonitorNumber@CDesktopWallpaper@@UEAAJPEBGPEAI@Z.c)
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x1804D9EC0 (-GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804DA270 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804DC024 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperRenderer::FindMonitor(CWallpaperRenderer *this, char *a2)
{
  unsigned int v2; // edi
  signed int i; // ebx
  struct _DPA *v6; // rcx
  signed int v7; // eax
  char *v8; // rax
  char *v9; // r8
  int v10; // edx
  int v11; // ecx

  v2 = -1;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v6 = (struct _DPA *)**((_QWORD **)this + 2);
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      v8 = (char *)g_pfn_DPA_GetPtr(v6, i) + 1212;
      v9 = (char *)(a2 - v8);
      do
      {
        v10 = *(unsigned __int16 *)&v9[(_QWORD)v8];
        v11 = *(unsigned __int16 *)v8 - v10;
        if ( v11 )
          break;
        v8 += 2;
      }
      while ( v10 );
      if ( !v11 )
        return (unsigned int)i;
    }
  }
  return v2;
}
