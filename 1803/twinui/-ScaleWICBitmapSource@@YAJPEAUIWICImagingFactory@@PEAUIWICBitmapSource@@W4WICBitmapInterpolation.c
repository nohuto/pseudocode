/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1801F2A0C
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1801F28E4 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1803B6A3C (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        enum WICBitmapInterpolationMode a3,
        struct tagSIZE a4,
        bool a5,
        struct IWICBitmapSource **nNumerator)
{
  unsigned __int32 cx; // ebx
  struct IWICBitmapSource **v10; // r14
  int v11; // esi
  unsigned int cy; // edi
  __int64 v13; // rax
  __int64 v15[2]; // [rsp+30h] [rbp-10h] BYREF
  int nDenominator; // [rsp+88h] [rbp+48h] BYREF
  struct tagSIZE v17; // [rsp+98h] [rbp+58h]

  v17 = a4;
  v15[1] = -2LL;
  cx = a4.cx;
  v10 = nNumerator;
  *nNumerator = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, struct IWICBitmapSource ***))a2->lpVtbl->GetSize)(
          a2,
          &nDenominator,
          &nNumerator);
  if ( v11 >= 0 )
  {
    cy = v17.cy;
    if ( a5 )
    {
      if ( nDenominator <= (unsigned int)nNumerator )
      {
        if ( MulDiv(cx, nDenominator, (int)nNumerator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, nDenominator, (int)nNumerator);
      }
      else if ( MulDiv(v17.cy, (int)nNumerator, nDenominator) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(cy, (int)nNumerator, nDenominator);
      }
    }
    v15[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    v11 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a1->lpVtbl->CreateBitmapScaler)(a1, v15);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, enum WICBitmapInterpolationMode))(*(_QWORD *)v15[0] + 64LL))(
              v15[0],
              a2,
              cx,
              cy,
              a3);
      if ( v11 >= 0 )
      {
        v13 = v15[0];
        v15[0] = 0LL;
        *v10 = (struct IWICBitmapSource *)v13;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  }
  return (unsigned int)v11;
}
