/*
 * XREFs of ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180568A48
 * Callers:
 *     ??$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z @ 0x180565DDC (--$SafeRelease@VCWallpaperCollection@@@@YAXPEAPEAVCWallpaperCollection@@@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z @ 0x180567280 (-_GetNextWallpaper@CSlideshowWorker@@AEAAJPEBGPEAGK@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007AF40 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x1805682A0 (--1CWallpaperCollection@@AEAA@XZ.c)
 */

__int64 __fastcall CWallpaperCollection::Release(CWallpaperCollection *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWallpaperCollection::~CWallpaperCollection(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
