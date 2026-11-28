/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180441E80
 * Callers:
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180442288 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180444AC8 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180447E00 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180444198 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x180444DB0 (-_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ.c)
 */

__int64 __fastcall CTranscodedImage::DeleteFileW(WCHAR *this)
{
  unsigned int Error; // edi
  const WCHAR *v3; // rsi

  Error = 1;
  if ( *((int *)this + 156) >= 0 )
  {
    v3 = this + 314;
    if ( PathFileExistsW(this + 314) )
    {
      if ( DeleteFileW(v3) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CTranscodedImage::_ClearTranscodedImageData((CTranscodedImage *)this);
    *((_DWORD *)this + 368) = 0;
    *((_DWORD *)this + 367) = 0;
  }
  CMemoryCachedImage::Reset((CMemoryCachedImage *)this);
  return Error;
}
