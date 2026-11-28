/*
 * XREFs of ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1804DEBEC
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804DA270 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     ?HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z @ 0x1804DEBB4 (-HasMonitorAt@CMultimonWallpaperState@@QEAA_NH@Z.c)
 */

char __fastcall CWallpaperRenderer::HasStaticMultimonAssignments(CWallpaperRenderer *this)
{
  char v1; // bl
  int i; // edi
  _DWORD *v4; // rax
  int v5; // ecx

  v1 = 0;
  if ( *((_QWORD *)this + 2) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (_DWORD *)**((_QWORD **)this + 2);
      v5 = v4 ? *v4 : 0;
      if ( i >= v5 )
        break;
      if ( CMultimonWallpaperState::HasMonitorAt(*((HDPA **)this + 2), i)
        && *((_WORD *)g_pfn_DPA_GetPtr(**((HDPA **)this + 2), i) + 20) )
      {
        return 1;
      }
    }
  }
  return v1;
}
