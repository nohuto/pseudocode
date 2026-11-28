/*
 * XREFs of FileIconInit @ 0x1800393D0
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180033180 (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetImageList @ 0x18004DDD0 (SHGetImageList.c)
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x18004EC40 (-CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 *     Shell_GetImageLists @ 0x1800B7730 (Shell_GetImageLists.c)
 *     SHAddIconsToCache @ 0x1800D8EA0 (SHAddIconsToCache.c)
 *     ?_InitDragHelper@@YAHXZ @ 0x1802531B0 (-_InitDragHelper@@YAHXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileIconInit(int a1)
{
  return FileIconInitInternal(a1 != 0);
}
