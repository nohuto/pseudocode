/*
 * XREFs of ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180473568
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x18047444C (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804732A8 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804733E0 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 */

__int64 __fastcall WICOrientateFrame(
        IWICImagingFactory *pFactory,
        IWICBitmapDecoder *pDecoder,
        IWICBitmapFlipRotator *pFrameDecode,
        bool fCacheBitmap,
        IWICBitmapSource **ppOutputBitmap)
{
  unsigned int v7; // edi
  char *v9; // rcx
  char *v10; // rax
  IWICBitmapFrameDecode_vtbl *v11; // rax
  unsigned int v12; // eax
  void (*AddRef)(void); // rax
  IWICMetadataQueryReader *pQueryReader; // [rsp+20h] [rbp-48h] BYREF
  __int64 v16; // [rsp+28h] [rbp-40h]

  pQueryReader = 0LL;
  v16 = 0LL;
  v7 = 0;
  *ppOutputBitmap = 0LL;
  if ( pDecoder->GetContainerFormat(pDecoder, (_GUID *)&pQueryReader) < 0 )
    goto LABEL_13;
  v9 = (char *)pQueryReader - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
  if ( pQueryReader == *(IWICMetadataQueryReader **)&GUID_ContainerFormatJpeg.Data1 )
    v9 = (char *)(v16 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4);
  if ( v9 )
  {
    v10 = (char *)pQueryReader - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( pQueryReader == *(IWICMetadataQueryReader **)&GUID_ContainerFormatAdng.Data1 )
      v10 = (char *)(v16 - *(_QWORD *)GUID_ContainerFormatAdng.Data4);
    if ( v10 )
      goto LABEL_13;
  }
  v11 = (IWICBitmapFrameDecode_vtbl *)pFrameDecode->__vftable;
  pQueryReader = 0LL;
  if ( v11->GetMetadataQueryReader((IWICBitmapFrameDecode *)pFrameDecode, &pQueryReader) < 0 )
  {
LABEL_13:
    *ppOutputBitmap = pFrameDecode;
    AddRef = (void (*)(void))pFrameDecode->AddRef;
  }
  else
  {
    if ( fCacheBitmap )
      v12 = WICCreateCachedOrientedBitmapSource(
              pFactory,
              pFrameDecode,
              pQueryReader,
              (IWICBitmapFlipRotator **)ppOutputBitmap);
    else
      v12 = WICCreateOrientedBitmapSource(
              pFactory,
              pFrameDecode,
              pQueryReader,
              (IWICBitmapFlipRotator **)ppOutputBitmap);
    v7 = v12;
    AddRef = (void (*)(void))pQueryReader->Release;
  }
  AddRef();
  return v7;
}
