/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1803D0184
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803D0630 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemValueProvider@Storage@Internal@Windows@@@Z @ 0x1803A7D5C (--4-$ComPtr@UIItemValueProvider@Storage@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItemV.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1803D0374 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4)
{
  int v8; // ebx
  __int64 v9; // rax
  enum WICBitmapDitherType v10; // r9d
  __int64 v12; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-35h] BYREF
  struct IWICBitmapSource *v15; // [rsp+40h] [rbp-31h] BYREF
  __int64 v16; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v18; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-1h] BYREF

  v12 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v12, &v16);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v19);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v16);
      if ( v8 >= 0 )
      {
        v8 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
               a3,
               &v13,
               &v14);
        if ( v8 >= 0 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v13, v14);
          if ( v8 >= 0 )
          {
            v18 = *a4;
            v8 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v12 + 48LL))(v12, &v18);
            if ( v8 >= 0 )
            {
              v15 = 0LL;
              v9 = *(_QWORD *)&v18.Data1 - *(_QWORD *)&a4->Data1;
              if ( *(_QWORD *)&v18.Data1 == *(_QWORD *)&a4->Data1 )
                v9 = *(_QWORD *)v18.Data4 - *(_QWORD *)a4->Data4;
              if ( v9 )
              {
                v17 = *a4;
                Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
                v8 = ConvertWICBitmapPixelFormat(a1, a3, &v17, v10, &v15);
              }
              else
              {
                Microsoft::WRL::ComPtr<Windows::Internal::Storage::IItemValueProvider>::operator=(
                  (__int64 *)&v15,
                  (__int64)a3);
              }
              if ( v8 >= 0 )
              {
                v17.Data1 = 0;
                *(_DWORD *)&v17.Data2 = 0;
                *(_DWORD *)v17.Data4 = v13;
                *(_DWORD *)&v17.Data4[4] = v14;
                v8 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v12 + 88LL))(
                       v12,
                       v15,
                       &v17);
                if ( v8 >= 0 )
                  v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v8;
}
