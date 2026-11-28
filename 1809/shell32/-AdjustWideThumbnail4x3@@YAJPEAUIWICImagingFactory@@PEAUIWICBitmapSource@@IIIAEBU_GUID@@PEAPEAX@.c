/*
 * XREFs of ?AdjustWideThumbnail4x3@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F648C
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804F6A64 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F6980 (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1804F6C08 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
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
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // r15d
  unsigned int v21; // eax
  unsigned int v22; // eax
  struct IWICImagingFactory *v23; // rdi
  int v24; // ebx
  const struct _GUID *v25; // r9
  int v26; // eax
  struct IWICBitmapSource *v27; // rcx
  void **v29; // [rsp+28h] [rbp-71h]
  struct IWICBitmapSource *v30; // [rsp+38h] [rbp-61h] BYREF
  unsigned int v31; // [rsp+40h] [rbp-59h] BYREF
  struct IWICImagingFactory *v32; // [rsp+48h] [rbp-51h] BYREF
  void **v33; // [rsp+50h] [rbp-49h]
  struct WICRect v34; // [rsp+58h] [rbp-41h] BYREF

  v32 = a1;
  *a7 = 0LL;
  v33 = a7;
  v10 = MulDiv(nNumber, 3, 4);
  v11 = 0;
  v12 = a2;
  v30 = a2;
  v13 = (double)(int)a4 / (double)(int)a3;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    v12 = v30;
  }
  if ( a3 < v10 && a4 < nNumber )
    goto LABEL_27;
  HIDWORD(v14) = 0;
  if ( a4 <= a3 )
  {
    if ( a4 >= nNumber )
    {
      v21 = nNumber * a3;
      v16 = 1;
      LODWORD(v14) = v21 % a4;
      v22 = v21 / a4;
      if ( v22 > 1 )
        v16 = v22;
      v11 = v16 > v10;
      goto LABEL_17;
    }
  }
  else if ( a3 < v10 )
  {
    v15 = nNumber * a3;
    v16 = 1;
    LODWORD(v14) = v15 % a4;
    v17 = v15 / a4;
    if ( v17 > 1 )
      v16 = v17;
LABEL_17:
    v20 = nNumber;
    goto LABEL_18;
  }
  v18 = v10 * a4;
  LODWORD(v14) = v18 % a3;
  v19 = v18 / a3;
  v20 = 1;
  v16 = v10;
  if ( v19 > 1 )
    v20 = v19;
  v11 = v13 > (double)(int)nNumber / (double)(int)v10;
LABEL_18:
  if ( v12 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *, __int64))v12->lpVtbl->Release)(v12, v14);
  }
  v23 = v32;
  v24 = ScaleToSize(v32, a2, v20, v16, (const struct _GUID *)v29, (void **)&v30);
  if ( v24 >= 0 )
  {
    v12 = v30;
    if ( v11 )
    {
      v24 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, struct IWICImagingFactory **))v30->lpVtbl->GetSize)(
              v30,
              &v31,
              &v32);
      if ( v24 < 0 )
        goto LABEL_29;
      *(_QWORD *)&v34.X = 0LL;
      *(_QWORD *)&v34.Width = 0LL;
      if ( v31 <= (unsigned int)v32 )
      {
        v34.Width = v31;
        v34.Y = ((unsigned int)v32 - v10) >> 1;
        v34.Height = v10;
      }
      else
      {
        v34.Width = nNumber;
        v34.X = (v31 - nNumber) >> 1;
        v34.Height = (int)v32;
      }
      v26 = CropToRect(v23, v30, &v34, v25, v33);
      goto LABEL_28;
    }
LABEL_27:
    v26 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, GUID *, void **))v12->lpVtbl->QueryInterface)(
            v12,
            &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
            v33);
LABEL_28:
    v24 = v26;
  }
LABEL_29:
  v27 = v30;
  if ( v30 )
  {
    v30 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v27->lpVtbl->Release)(v27);
  }
  return (unsigned int)v24;
}
