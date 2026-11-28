/*
 * XREFs of FileIconInit @ 0x1800A2450
 * Callers:
 *     SHGetImageList @ 0x180053E60 (SHGetImageList.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x180055E00 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180080484 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x18009F2F8 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     Shell_GetImageLists @ 0x1800C5880 (Shell_GetImageLists.c)
 *     SHAddIconsToCache @ 0x180103D14 (SHAddIconsToCache.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x180228400 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
