/*
 * XREFs of ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180414ACC
 * Callers:
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1804148D4 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180414A10 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 * Callees:
 *     PropVariantClear_0 @ 0x1800B0643 (PropVariantClear_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WICGetTransformOptionFromMetadata(
        IWICMetadataQueryReader *pQueryReader,
        WICBitmapTransformOptions *pOptions)
{
  int v3; // eax
  unsigned int v4; // edi
  tagPROPVARIANT varOrientation; // [rsp+20h] [rbp-28h] BYREF

  *pOptions = WICBitmapTransformRotate0;
  memset(&varOrientation, 0, sizeof(varOrientation));
  v3 = pQueryReader->GetMetadataByName(pQueryReader, L"System.Photo.Orientation", &varOrientation);
  v4 = v3;
  if ( v3 == -2003292352 || varOrientation.vt != 18 )
  {
    *pOptions = WICBitmapTransformRotate0;
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    switch ( varOrientation.uiVal )
    {
      case 2u:
        *pOptions = WICBitmapTransformFlipHorizontal;
        break;
      case 3u:
        *pOptions = WICBitmapTransformRotate180;
        break;
      case 4u:
        *pOptions = WICBitmapTransformFlipVertical;
        break;
      case 5u:
        *pOptions = WICBitmapTransformFlipVertical|WICBitmapTransformRotate90;
        break;
      case 6u:
        *pOptions = WICBitmapTransformRotate90;
        break;
      case 7u:
        *pOptions = WICBitmapTransformFlipVertical|WICBitmapTransformRotate270;
        break;
      case 8u:
        *pOptions = WICBitmapTransformRotate270;
        break;
      default:
        *pOptions = WICBitmapTransformRotate0;
        break;
    }
  }
  PropVariantClear_0(&varOrientation);
  return v4;
}
