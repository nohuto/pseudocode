/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1802661FC
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1802660CC (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        int a3,
        struct tagSIZE a4,
        bool a5,
        struct IWICBitmapSource **nDenominator)
{
  unsigned __int32 cx; // ebx
  struct IWICBitmapSource **v9; // r14
  int v10; // esi
  unsigned int cy; // edi
  __int64 v12; // rax
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF
  int nNumerator; // [rsp+90h] [rbp+50h] BYREF
  struct tagSIZE nNumber; // [rsp+98h] [rbp+58h]

  nNumber = a4;
  nNumerator = a3;
  cx = a4.cx;
  v9 = nDenominator;
  *nDenominator = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource ***, int *))a2->lpVtbl->GetSize)(
          a2,
          &nDenominator,
          &nNumerator);
  if ( v10 >= 0 )
  {
    cy = nNumber.cy;
    if ( a5 )
    {
      if ( (unsigned int)nDenominator <= nNumerator )
      {
        if ( MulDiv(cx, (int)nDenominator, nNumerator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, (int)nDenominator, nNumerator);
      }
      else if ( MulDiv(nNumber.cy, nNumerator, (int)nDenominator) <= 1 )
      {
        cy = 1;
      }
      else
      {
        cy = MulDiv(cy, nNumerator, (int)nDenominator);
      }
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    v10 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, __int64 *))a1->lpVtbl->CreateBitmapScaler)(a1, &v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, _QWORD, _QWORD, int))(*(_QWORD *)v14 + 64LL))(
              v14,
              a2,
              cx,
              cy,
              3);
      if ( v10 >= 0 )
      {
        v12 = v14;
        v14 = 0LL;
        *v9 = (struct IWICBitmapSource *)v12;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  }
  return (unsigned int)v10;
}
