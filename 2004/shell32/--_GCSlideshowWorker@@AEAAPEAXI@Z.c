/*
 * XREFs of ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x180565E38
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x180566798 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1804AE180 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180565DDC (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1805689A4 (-Release@CFileSource@@QEAAKXZ.c)
 */

CSlideshowWorker *__fastcall CSlideshowWorker::`scalar deleting destructor'(CSlideshowWorker *this)
{
  CFileSource *v2; // rcx

  SafeRelease<CWallpaperCollection>((CWallpaperCollection **)this + 75);
  if ( *((_BYTE *)this + 608) )
    UpdateWallpaperTransition(1, 0LL);
  CoTaskMemFree(*((LPVOID *)this + 77));
  v2 = (CFileSource *)*((_QWORD *)this + 4);
  if ( v2 )
    CFileSource::Release(v2);
  CZeroInitNew::operator delete(this);
  return this;
}
