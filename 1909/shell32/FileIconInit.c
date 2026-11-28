/*
 * XREFs of FileIconInit @ 0x18005F4B0
 * Callers:
 *     Shell_GetImageLists @ 0x18005F8E0 (Shell_GetImageLists.c)
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18005FACC (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x180063F2C (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1800A64B4 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x1800C0CF0 (SHGetImageList.c)
 *     SHAddIconsToCache @ 0x1800FA23C (SHAddIconsToCache.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x18022C8A8 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
