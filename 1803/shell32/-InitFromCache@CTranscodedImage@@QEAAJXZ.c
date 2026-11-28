/*
 * XREFs of ?InitFromCache@CTranscodedImage@@QEAAJXZ @ 0x180443794
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1804431AC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1804430D0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180444198 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z @ 0x18044696C (-_GetTranscodedImageData@CTranscodedImage@@IEBAJPEAUTRANSCODED_IMAGE_DATA@1@@Z.c)
 */

__int64 __fastcall CTranscodedImage::InitFromCache(CTranscodedImage *this)
{
  int TranscodedImageData; // ebx
  _BYTE v4[8]; // [rsp+30h] [rbp-338h] BYREF
  int v5; // [rsp+38h] [rbp-330h]
  int v6; // [rsp+3Ch] [rbp-32Ch]
  unsigned __int16 v7[128]; // [rsp+250h] [rbp-118h] BYREF

  TranscodedImageData = CTranscodedImage::_GetTranscodedImageData(
                          this,
                          (struct CTranscodedImage::TRANSCODED_IMAGE_DATA *)v4);
  if ( TranscodedImageData < 0
    || (*((_DWORD *)this + 367) = v5,
        *((_DWORD *)this + 368) = v6,
        TranscodedImageData = CMemoryCachedImage::Init(this, (unsigned __int16 *)this + 314, 0, 0LL, 1),
        TranscodedImageData < 0)
    || (TranscodedImageData = StringCchCopyW((char *)this + 1212, 128LL, (char *)v7), TranscodedImageData < 0) )
  {
    CMemoryCachedImage::Reset(this);
  }
  return (unsigned int)TranscodedImageData;
}
