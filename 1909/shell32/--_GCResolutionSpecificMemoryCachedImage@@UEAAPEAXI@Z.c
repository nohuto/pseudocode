/*
 * XREFs of ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800C4F30
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800C49E8 (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800C53BC (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

CResolutionSpecificMemoryCachedImage *__fastcall CResolutionSpecificMemoryCachedImage::`scalar deleting destructor'(
        CResolutionSpecificMemoryCachedImage *this,
        char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x278uLL);
  return this;
}
