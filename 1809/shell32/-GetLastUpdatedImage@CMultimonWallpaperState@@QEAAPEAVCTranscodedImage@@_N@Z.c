/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804B6364
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x180085B50 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x1804868D0 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B2000 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804B7064 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x18011F0C4 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804B4F74 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        char a2)
{
  INT_PTR v2; // rsi
  struct CTranscodedImage *result; // rax
  int v6; // ebx
  char v7; // bp
  PVOID Ptr; // rax

  v2 = *((int *)this + 81);
  result = 0LL;
  if ( (int)v2 >= 0 )
  {
    result = (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v2);
    if ( result )
    {
      if ( (a2 || *((_QWORD *)result + 185)) && (!*((_WORD *)result + 20) || *((_BYTE *)result + 584)) )
      {
        v6 = v2;
        v7 = 0;
        while ( 1 )
        {
          if ( ++v6 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
            v6 = 0;
          Ptr = g_pfn_DPA_GetPtr(*(HDPA *)this, v6);
          if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
                 (__int64)Ptr,
                 3,
                 &pszStart,
                 *((_DWORD *)this + 80),
                 0) )
          {
            v7 = 1;
          }
          if ( v6 == (_DWORD)v2 )
            break;
          if ( v7 )
            goto LABEL_16;
        }
        if ( !v7 )
          return 0LL;
LABEL_16:
        if ( v6 >= 0 )
          return (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v6);
        return 0LL;
      }
    }
  }
  return result;
}
