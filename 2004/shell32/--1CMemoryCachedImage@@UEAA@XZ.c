/*
 * XREFs of ??1CMemoryCachedImage@@UEAA@XZ @ 0x1800C66A4
 * Callers:
 *     ??_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z @ 0x18008C370 (--_GCResolutionSpecificMemoryCachedImage@@UEAAPEAXI@Z.c)
 *     ??_ECTranscodedImage@@UEAAPEAXI@Z @ 0x1800BC680 (--_ECTranscodedImage@@UEAAPEAXI@Z.c)
 *     ??_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800C7908 (--_GCMultimonWallpaperEntry@CMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     _CTranscodedImage::CTranscodedImage_::_1_::dtor$0 @ 0x18013B32A (_CTranscodedImage--CTranscodedImage_--_1_--dtor$0.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x1804DD1E8 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??_GCMemoryCachedImage@@UEAAPEAXI@Z @ 0x1804DD300 (--_GCMemoryCachedImage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C67E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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
