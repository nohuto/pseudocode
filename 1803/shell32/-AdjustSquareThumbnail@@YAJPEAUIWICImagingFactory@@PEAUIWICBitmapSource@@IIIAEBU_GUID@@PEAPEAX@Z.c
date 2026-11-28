/*
 * XREFs of ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180480BA8
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804812A0 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x1804811D4 (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1804814B0 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustSquareThumbnail(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int nNumber,
        const struct _GUID *a6,
        void **a7)
{
  struct IWICBitmapSource *v11; // rcx
  const struct _GUID *v12; // r9
  int v13; // ebx
  int v14; // eax
  unsigned int v15; // edi
  int v16; // eax
  unsigned int v17; // r9d
  struct _GUID *v19; // [rsp+20h] [rbp-48h]
  int nNumerator; // [rsp+30h] [rbp-38h] BYREF
  int nDenominator; // [rsp+34h] [rbp-34h] BYREF
  struct _GUID v22; // [rsp+38h] [rbp-30h] BYREF
  __int64 v23; // [rsp+48h] [rbp-20h]

  *(_QWORD *)&v22.Data1 = a2;
  v11 = a2;
  *a7 = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    v11 = *(struct IWICBitmapSource **)&v22.Data1;
  }
  if ( a4 != a3 )
  {
    *(_QWORD *)v22.Data4 = 0LL;
    v23 = 0LL;
    if ( a4 <= a3 )
    {
      HIDWORD(v23) = a4;
      LODWORD(v23) = a4;
      *(_DWORD *)&v22.Data4[4] = (a3 - a4) / 3;
    }
    else
    {
      HIDWORD(v23) = a3;
      *(_DWORD *)v22.Data4 = (a4 - a3) >> 1;
      LODWORD(v23) = a3;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
    v13 = CropToRect(a1, a2, (struct WICRect *)v22.Data4, v12, (void **)&v22);
    if ( v13 < 0 )
      goto LABEL_22;
    v11 = *(struct IWICBitmapSource **)&v22.Data1;
  }
  v13 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, int *, int *))v11->lpVtbl->GetSize)(
          v11,
          &nDenominator,
          &nNumerator);
  if ( v13 >= 0 )
  {
    if ( nDenominator == nNumber && nNumerator == nNumber )
    {
      v14 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))&v22.Data1)(
              *(_QWORD *)&v22.Data1,
              &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
              a7);
    }
    else
    {
      if ( nDenominator <= (unsigned int)nNumerator )
      {
        if ( MulDiv(nNumber, nDenominator, nNumerator) <= 1 )
          v15 = 1;
        else
          v15 = MulDiv(nNumber, nDenominator, nNumerator);
        v17 = nNumber;
      }
      else
      {
        v15 = nNumber;
        v16 = MulDiv(nNumber, nNumerator, nDenominator);
        v17 = 1;
        if ( v16 > 1 )
          v17 = MulDiv(nNumber, nNumerator, nDenominator);
      }
      v14 = ScaleToSize(a1, *(struct IWICBitmapSource **)&v22.Data1, v15, v17, v19, a7);
    }
    v13 = v14;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v22);
  return (unsigned int)v13;
}
