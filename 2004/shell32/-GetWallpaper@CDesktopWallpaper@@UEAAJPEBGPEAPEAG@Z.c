/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804DA270
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804DCAB0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C330 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804D9F10 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804DA4B4 (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ @ 0x1804DA6EC (-HasStaticMultimonAssignments@CModifiedState@@QEBA_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804DDFF8 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z @ 0x1804DE448 (-GetImageForMonitor@CWallpaperRenderer@@QEAAJHPEAGI@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804DE834 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ @ 0x1804DEBEC (-HasStaticMultimonAssignments@CWallpaperRenderer@@QEBA_NXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, const unsigned __int16 *a2, char **a3)
{
  int Wallpaper; // ebx
  __int64 v7; // rcx
  bool HasStaticMultimonAssignments; // r12
  struct _DPA *v9; // rcx
  int v10; // eax
  const WCHAR *Ptr; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  bool v17; // al
  unsigned __int64 v18; // rdi
  int Monitor; // ebx
  __int64 v20; // rdx
  unsigned int v21; // r9d
  CMultimonWallpaperState *v22; // rcx
  char v23; // r15
  struct CTranscodedImage *LastUpdatedImage; // rcx
  CWallpaperRenderer *v25; // rsi
  int v26; // eax
  __int64 v28; // [rsp+20h] [rbp-278h]
  bool v29; // [rsp+30h] [rbp-268h] BYREF
  _DWORD v30[3]; // [rsp+34h] [rbp-264h] BYREF
  WCHAR v31[264]; // [rsp+40h] [rbp-258h] BYREF

  Wallpaper = -2147467261;
  if ( !a3 )
    return (unsigned int)Wallpaper;
  v7 = *((_QWORD *)this + 127);
  HasStaticMultimonAssignments = 0;
  v29 = 0;
  if ( v7 && (*(_BYTE *)v7 & 1) != 0 )
  {
    if ( (*(_BYTE *)v7 & 4) != 0 && ((*(_DWORD *)(v7 + 36) - 1) & 0xFFFFFFFB) == 0 )
    {
      v9 = *(struct _DPA **)(v7 + 16);
      if ( v9 )
        v10 = *(_DWORD *)v9;
      else
        v10 = 0;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v9, v10 - 1);
      v14 = -1LL;
      do
        ++v14;
      while ( Ptr[v14] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v13, v12, Ptr, v14, v28, a3);
    }
    HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments((CModifiedState *)v7);
    Wallpaper = CModifiedState::GetWallpaper(*((CModifiedState **)this + 127), a2, (unsigned __int16 **)a3, &v29);
    if ( Wallpaper < 0 || a2 || !HasStaticMultimonAssignments )
    {
      v17 = v29;
    }
    else
    {
      Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, &pszStart, 0LL, v28, a3);
      v17 = 1;
      if ( Wallpaper < 0 )
        return (unsigned int)Wallpaper;
      Wallpaper = 1;
    }
    if ( v17 )
      return (unsigned int)Wallpaper;
  }
  v18 = -1LL;
  *a3 = 0LL;
  Monitor = -1;
  if ( (int)CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)v30) < 0
    || ((v30[0] - 1) & 0xFFFFFFFB) != 0 )
  {
    v25 = (CDesktopWallpaper *)((char *)this + 16);
    v23 = 0;
    if ( a2 )
      Monitor = CWallpaperRenderer::FindMonitor(v25, a2);
    Wallpaper = CWallpaperRenderer::GetImageForMonitor(v25, Monitor, v31, v21);
  }
  else
  {
    v22 = (CMultimonWallpaperState *)*((_QWORD *)this + 4);
    v23 = 1;
    Wallpaper = -2147467259;
    if ( (v22 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v22, 0)) != 0LL
       || (LastUpdatedImage = (struct CTranscodedImage *)*((_QWORD *)this + 3)) != 0LL)
      && !*((_BYTE *)LastUpdatedImage + 584) )
    {
      Wallpaper = (*(__int64 (__fastcall **)(struct CTranscodedImage *, WCHAR *, __int64))(*(_QWORD *)LastUpdatedImage
                                                                                         + 32LL))(
                    LastUpdatedImage,
                    v31,
                    260LL);
    }
    v25 = (CDesktopWallpaper *)((char *)this + 16);
  }
  if ( Wallpaper >= 0 )
  {
    if ( !a2 && (!v23 && CWallpaperRenderer::HasStaticMultimonAssignments(v25) || HasStaticMultimonAssignments) )
    {
      v31[0] = 0;
      Wallpaper = 1;
    }
    do
      ++v18;
    while ( v31[v18] );
    v26 = _AllocStringWorker<CTCoAllocPolicy>((__int64)LastUpdatedImage, v20, v31, v18, v28, a3);
    if ( v26 < 0 )
      return (unsigned int)v26;
  }
  return (unsigned int)Wallpaper;
}
