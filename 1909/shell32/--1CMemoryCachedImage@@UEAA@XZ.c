/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800C53BC
 * Callers:
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x1800C4F30 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800C4FE0 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800C5390 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804B6BC0 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C53F0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CMemoryCachedImage::~CMemoryCachedImage(CMemoryCachedImage *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CMemoryCachedImage::`vftable';
  CMemoryCachedImage::Reset(this);
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
  if ( v2 )
    (**v2)(v2, 1LL);
}
