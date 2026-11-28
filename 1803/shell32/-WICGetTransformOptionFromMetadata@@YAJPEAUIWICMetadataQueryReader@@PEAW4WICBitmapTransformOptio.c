/*
 * XREFs of ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z @ 0x180096978
 * Callers:
 *     ?WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x1800968B8 (-WICCreateOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadat.c)
 *     ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z @ 0x180444884 (-WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICM.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WICGetTransformOptionFromMetadata(
        struct IWICMetadataQueryReader *a1,
        enum WICBitmapTransformOptions *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  PROPVARIANT pvar; // [rsp+20h] [rbp-28h] BYREF

  *a2 = WICBitmapTransformRotate0;
  memset(&pvar, 0, sizeof(pvar));
  v3 = ((__int64 (__fastcall *)(struct IWICMetadataQueryReader *, const wchar_t *, PROPVARIANT *))a1->lpVtbl->GetMetadataByName)(
         a1,
         L"System.Photo.Orientation",
         &pvar);
  v4 = v3;
  if ( v3 == -2003292352 || pvar.vt != 18 )
  {
    *a2 = WICBitmapTransformRotate0;
    v4 = 0;
  }
  else if ( v3 >= 0 )
  {
    switch ( pvar.uiVal )
    {
      case 2u:
        *a2 = WICBitmapTransformFlipHorizontal;
        break;
      case 3u:
        *a2 = WICBitmapTransformRotate180;
        break;
      case 4u:
        *a2 = WICBitmapTransformFlipVertical;
        break;
      case 5u:
        *a2 = WICBitmapTransformFlipVertical|WICBitmapTransformRotate90;
        break;
      case 6u:
        *a2 = WICBitmapTransformRotate90;
        break;
      case 7u:
        *a2 = WICBitmapTransformFlipVertical|WICBitmapTransformRotate270;
        break;
      case 8u:
        *a2 = WICBitmapTransformRotate270;
        break;
      default:
        *a2 = WICBitmapTransformRotate0;
        break;
    }
  }
  PropVariantClear(&pvar);
  return v4;
}
