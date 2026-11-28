/*
 * XREFs of ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z @ 0x6995CE2F
 * Callers:
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PAUHMONITOR__@@UtagRECT@@PBGI@Z @ 0x69915D4A (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SGJPAUREFRESH_DISPLAY_CONFIG_DATA@1@PA.c)
 *     ?Init@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x6995CB1B (-Init@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 *     ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YGHPAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PAX@Z @ 0x699795F0 (--$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YGHPAVCMultimonWallpaperEntr.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UAE@XZ @ 0x6995CE4C (--1CMemoryCachedImage@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CMultimonWallpaperState::CMultimonWallpaperEntry *__thiscall CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        unsigned int a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  operator delete(this, (const struct std::nothrow_t *)0x5B0);
  return this;
}
