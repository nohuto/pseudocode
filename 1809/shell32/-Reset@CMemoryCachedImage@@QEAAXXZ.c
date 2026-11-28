/*
 * XREFs of ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800611C0
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180063668 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x180063E50 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800839B4 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180083ED0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x180084300 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800843C0 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x180085D90 (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800CB3A4 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180061218 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x180063D34 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this);
  SafeRelease<CAutoColorImageData>((char *)this + 600);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 620) = 0;
}
