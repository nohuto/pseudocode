/*
 * XREFs of ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800C72F0
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x18008BE38 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x18009A590 (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800C73B0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C6000 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800C67E0 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x1800C6838 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Clone@CMemoryCachedImage@@IEAAJXZ @ 0x1804E00A0 (-_Clone@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ @ 0x1804E22EC (-_RestoreFromClone@CMemoryCachedImage@@IEAAXXZ.c)
 */

__int64 __fastcall CMemoryCachedImage::Init(
        CMemoryCachedImage *this,
        unsigned __int16 *a2,
        char a3,
        __int64 a4,
        bool a5)
{
  int v8; // edi
  void (__fastcall ***v9)(_QWORD, __int64); // rcx

  if ( *((_WORD *)this + 20) && !a3 )
    CMemoryCachedImage::_Clone(this);
  if ( a5 )
    v8 = CMemoryCachedImage::_ValidateImageFile(this, a2);
  else
    v8 = 0;
  if ( v8 < 0 || (v8 = StringCchCopyW((char *)this + 40, 260LL, (char *)a2), v8 < 0) )
  {
    CMemoryCachedImage::Reset(this);
    if ( !a3 )
      CMemoryCachedImage::_RestoreFromClone(this);
  }
  else
  {
    *((_BYTE *)this + 608) = 1;
    *((_BYTE *)this + 584) = 0;
    SafeRelease<CAutoColorImageData>((CAutoColorImageData **)this + 75);
    v9 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 72);
    if ( v9 )
      (**v9)(v9, 1LL);
    *((_QWORD *)this + 72) = 0LL;
  }
  return (unsigned int)v8;
}
