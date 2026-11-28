/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x18004E040
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180033180 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_SysColorChange @ 0x18003728C (Shell_SysColorChange.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18003AD8C (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     SHGetImageList @ 0x18004DDD0 (SHGetImageList.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18004EC40 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180051280 (Shell_GetCachedImageIndexW.c)
 *     Shell_GetImageLists @ 0x1800B7730 (Shell_GetImageLists.c)
 *     SHAddIconsToCache @ 0x1800D8EA0 (SHAddIconsToCache.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802531B0 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 _IsSHILInited(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fIconCacheIsValid() )
    return 1;
  v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing();
  if ( GetCurrentThreadId() == *v2 )
    return 1;
  return v0;
}
