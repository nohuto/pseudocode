/*
 * XREFs of ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804B80E4
 * Callers:
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x18005F3A4 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180488178 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B3CF0 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x1804B8DD0 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ @ 0x1801157D0 (-GetItemCount@-$CDSA_Base@H@@QEBAHXZ.c)
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z @ 0x1804B6CF4 (-ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@.c)
 */

struct CTranscodedImage *__fastcall CMultimonWallpaperState::GetLastUpdatedImage(
        CMultimonWallpaperState *this,
        char a2)
{
  INT_PTR v2; // rbp
  struct CTranscodedImage *result; // rax
  char v6; // si
  int v7; // ebx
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
        v6 = 0;
        v7 = v2;
        while ( 1 )
        {
          if ( ++v7 >= (int)CDSA_Base<int>::GetItemCount((unsigned int **)this) )
            v7 = 0;
          Ptr = g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
          if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry(
                 (__int64)Ptr,
                 3,
                 &pszStart,
                 *((_DWORD *)this + 80),
                 0) )
          {
            v6 = 1;
          }
          if ( v7 == (_DWORD)v2 )
            break;
          if ( v6 )
            goto LABEL_17;
        }
        if ( !v6 )
          v7 = -1;
LABEL_17:
        if ( v7 < 0 )
          return 0LL;
        else
          return (struct CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)this, v7);
      }
    }
  }
  return result;
}
