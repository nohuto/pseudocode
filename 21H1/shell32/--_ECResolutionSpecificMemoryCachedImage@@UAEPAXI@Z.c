/*
 * XREFs of ??_ECResolutionSpecificMemoryCachedImage@@UAEPAXI@Z @ 0x699791D0
 * Callers:
 *     ??1CWallpaperRenderer@@QAE@XZ @ 0x6997902F (--1CWallpaperRenderer@@QAE@XZ.c)
 * Callees:
 *     ??1CMemoryCachedImage@@UAE@XZ @ 0x6995CE4C (--1CMemoryCachedImage@@UAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CResolutionSpecificMemoryCachedImage *__thiscall CResolutionSpecificMemoryCachedImage::`vector deleting destructor'(
        CResolutionSpecificMemoryCachedImage *this,
        char a2)
{
  CMemoryCachedImage::~CMemoryCachedImage(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x24C);
  return this;
}
