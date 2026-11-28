/*
 * XREFs of ??_GCSlideshowWorker@@AEAAPEAXI@Z @ 0x18053BA08
 * Callers:
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x18053C36C (-Release@CSlideshowWorker@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180487840 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x18053B9AC (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?Release@CFileSource@@QEAAKXZ @ 0x18053E4EC (-Release@CFileSource@@QEAAKXZ.c)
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
