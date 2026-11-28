/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x18005FBF8
 * Callers:
 *     Shell_SysColorChange @ 0x18005F1C4 (Shell_SysColorChange.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18005F4C4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     Shell_GetImageLists @ 0x18005F8E0 (Shell_GetImageLists.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FACC (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800A4AD0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800A5650 (Shell_GetCachedImageIndexW.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800A64B4 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     SHAddIconsToCache @ 0x1800FA23C (SHAddIconsToCache.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18022C8A8 (-_InitDragHelper@@YAHXZ.c)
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
