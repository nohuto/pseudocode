/*
 * XREFs of ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x180480D40
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804812A0 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x1804811D4 (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1804814B0 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustWideThumbnail4x3(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int nNumber,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v10; // esi
  bool v11; // r12
  struct IWICBitmapSource *v12; // rcx
  double v13; // xmm6_8
  unsigned int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r15d
  unsigned int v19; // eax
  unsigned int v20; // eax
  struct IWICImagingFactory *v21; // rdi
  int v22; // ebx
  const struct _GUID *v23; // r9
  int v24; // eax
  void **v26; // [rsp+28h] [rbp-71h]
  struct IWICBitmapSource *v27; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v28; // [rsp+40h] [rbp-59h] BYREF
  struct IWICImagingFactory *v29; // [rsp+48h] [rbp-51h] BYREF
  void **v30; // [rsp+50h] [rbp-49h]
  struct WICRect v31; // [rsp+58h] [rbp-41h] BYREF

  v29 = a1;
  *a7 = 0LL;
  v30 = a7;
  v10 = MulDiv(nNumber, 3, 4);
  v11 = 0;
  v12 = a2;
  v27 = a2;
  v13 = (double)(int)a4 / (double)(int)a3;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    v12 = v27;
  }
  if ( a3 < v10 && a4 < nNumber )
    goto LABEL_25;
  if ( a4 <= a3 )
  {
    if ( a4 >= nNumber )
    {
      v19 = nNumber * a3;
      v15 = 1;
      v20 = v19 / a4;
      if ( v20 > 1 )
        v15 = v20;
      v11 = v15 > v10;
      goto LABEL_17;
    }
  }
  else if ( a3 < v10 )
  {
    v14 = nNumber * a3;
    v15 = 1;
    v16 = v14 / a4;
    if ( v16 > 1 )
      v15 = v16;
LABEL_17:
    v18 = nNumber;
    goto LABEL_18;
  }
  v17 = v10 * a4 / a3;
  v18 = 1;
  v15 = v10;
  if ( v17 > 1 )
    v18 = v17;
  v11 = v13 > (double)(int)nNumber / (double)(int)v10;
LABEL_18:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  v21 = v29;
  v22 = ScaleToSize(v29, a2, v18, v15, (const struct _GUID *)v26, (void **)&v27);
  if ( v22 < 0 )
    goto LABEL_27;
  v12 = v27;
  if ( !v11 )
  {
LABEL_25:
    v24 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, void **))v12->lpVtbl->QueryInterface)(
            v12,
            &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
            v30);
LABEL_26:
    v22 = v24;
    goto LABEL_27;
  }
  v22 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, struct IWICImagingFactory **))v27->lpVtbl->GetSize)(
          v27,
          &v28,
          &v29);
  if ( v22 >= 0 )
  {
    *(_QWORD *)&v31.X = 0LL;
    *(_QWORD *)&v31.Width = 0LL;
    if ( v28 <= (unsigned int)v29 )
    {
      v31.Width = v28;
      v31.Y = ((unsigned int)v29 - v10) >> 1;
      v31.Height = v10;
    }
    else
    {
      v31.Width = nNumber;
      v31.X = (v28 - nNumber) >> 1;
      v31.Height = (int)v29;
    }
    v24 = CropToRect(v21, v27, &v31, v23, v30);
    goto LABEL_26;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v27);
  return (unsigned int)v22;
}
