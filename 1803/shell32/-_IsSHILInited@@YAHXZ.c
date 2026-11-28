/*
 * XREFs of ?_IsSHILInited@@YAHXZ @ 0x18008EF2C
 * Callers:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E40C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x18008E970 (Shell_GetImageLists.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x18008E9F0 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1801DEBC0 (-_InitDragHelper@@YAHXZ.c)
 *     SHAddIconsToCache @ 0x1801F1F00 (SHAddIconsToCache.c)
 *     Shell_SysColorChange @ 0x1801F20C8 (Shell_SysColorChange.c)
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
