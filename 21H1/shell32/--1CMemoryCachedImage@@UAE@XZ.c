/*
 * XREFs of ??1CMemoryCachedImage@@UAE@XZ @ 0x6995CE4C
 * Callers:
 *     ??0CTranscodedImage@@QAE@H@Z @ 0x6995CCCD (--0CTranscodedImage@@QAE@H@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z @ 0x6995CE2F (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QAEPAXI@Z.c)
 *     ??1CTranscodedImage@@UAE@XZ @ 0x69973C25 (--1CTranscodedImage@@UAE@XZ.c)
 *     ??_GCTranscodedImage@@UAEPAXI@Z @ 0x69979140 (--_GCTranscodedImage@@UAEPAXI@Z.c)
 *     ??_ECResolutionSpecificMemoryCachedImage@@UAEPAXI@Z @ 0x699791D0 (--_ECResolutionSpecificMemoryCachedImage@@UAEPAXI@Z.c)
 *     ??_GCMemoryCachedImage@@UAEPAXI@Z @ 0x69C8B140 (--_GCMemoryCachedImage@@UAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  void (__thiscall ***v2)(_DWORD, int); // edi

  *(_DWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  v2 = (void (__thiscall ***)(_DWORD, int))*((_DWORD *)this + 138);
  if ( v2 )
    (**v2)(v2, 1);
}
