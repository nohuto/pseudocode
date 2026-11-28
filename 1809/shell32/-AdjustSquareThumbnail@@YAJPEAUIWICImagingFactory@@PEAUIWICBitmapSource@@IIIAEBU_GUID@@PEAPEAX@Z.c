/*
 * XREFs of ?AdjustSquareThumbnail@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIIAEBU_GUID@@PEAPEAX@Z @ 0x1804F62B0
 * Callers:
 *     ?PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAGS@@IPEAPEAU2@@Z @ 0x1804F6A64 (-PostProcessImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICPOSTPROCESS_FLAG.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F6980 (-CropToRect@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUWICRect@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z @ 0x1804F6C08 (-ScaleToSize@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@IIAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AdjustSquareThumbnail(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        unsigned int a3,
        const struct _GUID *a4,
        unsigned int nNumber,
        const struct _GUID *a6,
        void **a7)
{
  unsigned int v8; // ebx
  struct IWICBitmapSource *v11; // rcx
  int v12; // ebx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // r9d
  __int64 v17; // rcx
  struct _GUID *v19; // [rsp+20h] [rbp-48h]
  struct _GUID v20; // [rsp+30h] [rbp-38h] BYREF
  WICRect v21; // [rsp+40h] [rbp-28h] BYREF

  v8 = (unsigned int)a4;
  *(_QWORD *)&v20.Data1 = a2;
  v11 = a2;
  *a7 = 0LL;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IWICBitmapSource *))a2->lpVtbl->AddRef)(a2);
    v11 = *(struct IWICBitmapSource **)&v20.Data1;
  }
  if ( v8 == a3 )
    goto LABEL_11;
  *(_QWORD *)&v21.X = 0LL;
  *(_QWORD *)&v21.Width = 0LL;
  if ( v8 <= a3 )
  {
    v21.Height = v8;
    v21.Width = v8;
    v21.Y = (a3 - v8) / 3;
  }
  else
  {
    v21.Height = a3;
    v21.X = (v8 - a3) >> 1;
    v21.Width = a3;
  }
  if ( v11 )
  {
    *(_QWORD *)&v20.Data1 = 0LL;
    ((void (__fastcall *)(struct IWICBitmapSource *))v11->lpVtbl->Release)(v11);
  }
  v12 = CropToRect(a1, a2, &v21, a4, (void **)&v20);
  if ( v12 >= 0 )
  {
    v11 = *(struct IWICBitmapSource **)&v20.Data1;
LABEL_11:
    v12 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned __int8 *, unsigned __int8 *))v11->lpVtbl->GetSize)(
            v11,
            &v20.Data4[4],
            v20.Data4);
    if ( v12 >= 0 )
    {
      if ( *(_DWORD *)&v20.Data4[4] == nNumber && *(_DWORD *)v20.Data4 == nNumber )
      {
        v13 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))&v20.Data1)(
                *(_QWORD *)&v20.Data1,
                &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                a7);
      }
      else
      {
        if ( *(_DWORD *)&v20.Data4[4] <= *(_DWORD *)v20.Data4 )
        {
          if ( MulDiv(nNumber, *(int *)&v20.Data4[4], *(int *)v20.Data4) <= 1 )
            v14 = 1;
          else
            v14 = MulDiv(nNumber, *(int *)&v20.Data4[4], *(int *)v20.Data4);
          v16 = nNumber;
        }
        else
        {
          v14 = nNumber;
          v15 = MulDiv(nNumber, *(int *)v20.Data4, *(int *)&v20.Data4[4]);
          v16 = 1;
          if ( v15 > 1 )
            v16 = MulDiv(nNumber, *(int *)v20.Data4, *(int *)&v20.Data4[4]);
        }
        v13 = ScaleToSize(a1, *(struct IWICBitmapSource **)&v20.Data1, v14, v16, v19, a7);
      }
      v12 = v13;
    }
  }
  v17 = *(_QWORD *)&v20.Data1;
  if ( *(_QWORD *)&v20.Data1 )
  {
    *(_QWORD *)&v20.Data1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return (unsigned int)v12;
}
