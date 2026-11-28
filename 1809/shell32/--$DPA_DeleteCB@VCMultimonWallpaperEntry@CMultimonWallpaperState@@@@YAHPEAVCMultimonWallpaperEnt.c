/*
 * XREFs of ??$DPA_DeleteCB@VCMultimonWallpaperEntry@CMultimonWallpaperState@@@@YAHPEAVCMultimonWallpaperEntry@CMultimonWallpaperState@@PEAX@Z @ 0x180085D10
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180085D68 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall DPA_DeleteCB<CMultimonWallpaperState::CMultimonWallpaperEntry>(
        CMultimonWallpaperState::CMultimonWallpaperEntry *p,
        void *pData)
{
  if ( p )
    CMultimonWallpaperState::CMultimonWallpaperEntry::`scalar deleting destructor'(p, (unsigned int)pData);
  return 1LL;
}
