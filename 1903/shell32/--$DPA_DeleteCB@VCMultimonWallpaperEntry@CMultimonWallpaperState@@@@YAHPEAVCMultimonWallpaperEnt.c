/*
 * XREFs of ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z @ 0x1800B6920
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B6DE0 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  if ( p )
    CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
