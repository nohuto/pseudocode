/*
 * XREFs of ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YGHPAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PAX@Z @ 0x699795F0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z @ 0x6995CE2F (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z.c)
 */

int __stdcall DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  if ( p )
    CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(p, (unsigned int)p);
  return 1;
}
