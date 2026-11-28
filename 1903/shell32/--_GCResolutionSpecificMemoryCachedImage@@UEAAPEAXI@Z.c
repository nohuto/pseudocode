/*
 * XREFs of ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800B6980
 * Callers:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1800B625C (--1CWallpaperRenderer@@QEAA@XZ.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800B6E0C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
