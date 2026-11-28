/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804B3F34
 * Callers:
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1804B3CF0 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804B57FC (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5AAC (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180036BD0 (DPA_GetPtr.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z @ 0x1804B507C (-_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z.c)
 */

__int64 __fastcall CModifiedState::GetWallpaper(struct _DPA **this, const unsigned __int16 *a2, char **a3, bool *a4)
{
  unsigned int v7; // ebx
  int EntryForMonitor; // eax
  struct _DPA *v9; // rcx
  const WCHAR *Ptr; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 v15; // [rsp+20h] [rbp-18h]

  if ( !a2 )
    a2 = &pszStart;
  v7 = 1;
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v9 = this[2];
    *a4 = 1;
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(v9, EntryForMonitor);
    v13 = -1LL;
    do
      ++v13;
    while ( Ptr[v13] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, Ptr, v13, v15, a3);
  }
  return v7;
}
