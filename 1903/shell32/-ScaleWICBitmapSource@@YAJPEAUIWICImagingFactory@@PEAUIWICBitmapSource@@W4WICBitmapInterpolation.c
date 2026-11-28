/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18045EA9C
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x18045E978 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804F7494 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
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
  int v9; // esi
  unsigned int v10; // edi
  struct IWICBitmapSource *v11; // rax
  int nNumber[2]; // [rsp+30h] [rbp-20h] BYREF
  int nNumerator; // [rsp+38h] [rbp-18h] BYREF
  int nDenominator; // [rsp+3Ch] [rbp-14h] BYREF

  cx = a4.cx;
  *(struct tagSIZE *)nNumber = a4;
  *a6 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))a2->lpVtbl->GetSize)(
         a2,
         &nDenominator,
         &nNumerator);
  if ( v9 >= 0 )
  {
    v10 = nNumber[1];
    if ( a5 )
    {
      if ( nDenominator <= (unsigned int)nNumerator )
      {
        if ( MulDiv(cx, nDenominator, nNumerator) <= 1 )
          cx = 1;
        else
          cx = MulDiv(cx, nDenominator, nNumerator);
      }
      else if ( MulDiv(nNumber[1], nNumerator, nDenominator) <= 1 )
      {
        v10 = 1;
      }
      else
      {
        v10 = MulDiv(nNumber[1], nNumerator, nDenominator);
      }
    }
    *(_QWORD *)nNumber = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)nNumber);
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, int *))a1->lpVtbl->CreateBitmapScaler)(a1, nNumber);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, struct IWICBitmapSource *, _QWORD, _QWORD, int))(**(_QWORD **)nNumber
                                                                                             + 64LL))(
             *(_QWORD *)nNumber,
             a2,
             cx,
             v10,
             3);
      if ( v9 >= 0 )
      {
        v11 = *(struct IWICBitmapSource **)nNumber;
        *(_QWORD *)nNumber = 0LL;
        *a6 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)nNumber);
  }
  return (unsigned int)v9;
}
