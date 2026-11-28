/*
 * XREFs of FileIconInit @ 0x18008E9E0
 * Callers:
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180077160 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E40C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x18008E970 (Shell_GetImageLists.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1801DEBC0 (-_InitDragHelper@@YAHXZ.c)
 *     SHAddIconsToCache @ 0x1801F1F00 (SHAddIconsToCache.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
