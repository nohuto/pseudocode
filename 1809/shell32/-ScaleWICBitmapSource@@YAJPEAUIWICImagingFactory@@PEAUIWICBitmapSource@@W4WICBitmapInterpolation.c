/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18045CA1C
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18045C8F8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804F6A64 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        enum WICBitmapInterpolationMode a3,
        struct tagSIZE a4,
        bool a5,
        struct IWICBitmapSource **a6)
{
  unsigned int cx; // ebx
  unsigned int cy; // edi
  int v10; // esi
  struct IWICBitmapSource *v11; // rax
  LONG nNumber_4; // [rsp+34h] [rbp-1Ch]
  int nNumerator; // [rsp+38h] [rbp-18h] BYREF
  int nDenominator; // [rsp+3Ch] [rbp-14h] BYREF
  struct IWICBitmapSource *v16; // [rsp+40h] [rbp-10h] BYREF

  cx = a4.cx;
  nNumber_4 = a4.cy;
  *a6 = 0LL;
  cy = a4.cy;
  v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))a2->lpVtbl->GetSize)(
          a2,
          &nDenominator,
          &nNumerator);
  if ( v10 >= 0 )
  {
    if ( a5 )
    {
      if ( nDenominator <= (unsigned int)nNumerator )
      {
        if ( MulDiv(cx, nDenominator, nNumerator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, nDenominator, nNumerator);
      }
      else if ( MulDiv(nNumber_4, nNumerator, nDenominator) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(nNumber_4, nNumerator, nDenominator);
      }
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    v10 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))a1->lpVtbl->CreateBitmapScaler)(
            a1,
            &v16);
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v16->lpVtbl[1].QueryInterface)(
              v16,
              a2,
              cx,
              cy,
              3);
      if ( v10 >= 0 )
      {
        v11 = v16;
        v16 = 0LL;
        *a6 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  }
  return (unsigned int)v10;
}
