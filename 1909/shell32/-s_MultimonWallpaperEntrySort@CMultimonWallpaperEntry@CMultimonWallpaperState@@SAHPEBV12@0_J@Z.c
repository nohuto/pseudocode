/*
 * XREFs of ?s_MultimonWallpaperEntrySort@CMultimonWallpaperEntry@CMultimonWallpaperState@@SAHPEBV12@0_J@Z @ 0x1804BC320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::s_MultimonWallpaperEntrySort(
        _DWORD *p1,
        _DWORD *p2,
        LPARAM lParam)
{
  return p1[374] < p2[374] ? -1 : 1;
}
