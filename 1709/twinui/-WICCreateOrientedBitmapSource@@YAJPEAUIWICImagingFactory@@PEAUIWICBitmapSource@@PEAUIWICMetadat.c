/*
 * XREFs of ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804733E0
 * Callers:
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180473568 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180473498 (-WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptio.c)
 */

__int64 __fastcall WICCreateOrientedBitmapSource(
        IWICImagingFactory *pFactory,
        IWICBitmapSource *pSourceBitmap,
        IWICMetadataQueryReader *pQueryReader,
        IWICBitmapFlipRotator **ppOrientedBitmap)
{
  int v7; // ebx
  IWICImagingFactory_vtbl *v8; // rax
  IWICBitmapFlipRotator *v9; // rcx
  IWICBitmapFlipRotator *pFlipRotator; // [rsp+20h] [rbp-18h] BYREF
  WICBitmapTransformOptions transformOptions; // [rsp+58h] [rbp+20h] BYREF

  *ppOrientedBitmap = 0LL;
  transformOptions = WICBitmapTransformRotate0;
  v7 = WICGetTransformOptionFromMetadata(pQueryReader, &transformOptions);
  if ( v7 >= 0 )
  {
    v8 = pFactory->__vftable;
    pFlipRotator = 0LL;
    v7 = v8->CreateBitmapFlipRotator(pFactory, &pFlipRotator);
    if ( v7 >= 0 )
    {
      v7 = pFlipRotator->Initialize(pFlipRotator, pSourceBitmap, transformOptions);
      if ( v7 >= 0 )
      {
        v9 = pFlipRotator;
        *ppOrientedBitmap = pFlipRotator;
        v9->AddRef(v9);
      }
      pFlipRotator->Release(pFlipRotator);
    }
  }
  return (unsigned int)v7;
}
