/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1802DB2AC
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802DD300 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z @ 0x18012C678 (--4-$ComPtr@UIAutoplayHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoplayHandler@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180266524 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x1802DE164 (-SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4,
        char a5)
{
  int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  enum WICBitmapDitherType v14; // r9d
  __int64 v16; // [rsp+30h] [rbp-71h] BYREF
  __int64 v17; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-5Dh] BYREF
  struct IWICBitmapSource *v20[2]; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v21[3]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v22; // [rsp+70h] [rbp-31h]
  struct _GUID v23; // [rsp+80h] [rbp-21h] BYREF
  struct _GUID v24; // [rsp+90h] [rbp-11h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-1h]
  __int64 v26; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v27; // [rsp+B0h] [rbp+Fh]

  v20[1] = (struct IWICBitmapSource *)-2LL;
  v16 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v16, &v17);
  if ( v9 < 0 )
    goto LABEL_28;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v26);
  if ( v9 < 0 )
    goto LABEL_28;
  v10 = v26 - *(_QWORD *)&GUID_ContainerFormatBmp.Data1;
  if ( v26 == *(_QWORD *)&GUID_ContainerFormatBmp.Data1 )
    v10 = v27 - *(_QWORD *)GUID_ContainerFormatBmp.Data4;
  if ( v10 || (a5 & 1) == 0 )
  {
    v12 = v26 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( v26 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v12 = v27 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( v12 || (a5 & 2) == 0 )
      goto LABEL_14;
    v11 = SetJpegQuantizationTableOptions(v10, v17);
  }
  else
  {
    v24 = 0LL;
    v25 = 0LL;
    v21[0] = 0LL;
    v21[1] = 0LL;
    v22 = 0LL;
    LOWORD(v24.Data1) = 11;
    *(_WORD *)v24.Data4 = -1;
    v21[2] = L"EnableV5Header32bppBGRA";
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, struct _GUID *))(*(_QWORD *)v17 + 32LL))(
            v17,
            1LL,
            v21,
            &v24);
  }
  v9 = v11;
LABEL_14:
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 24LL))(v16, v17);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
             a3,
             &v18,
             &v19);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, v18, v19);
        if ( v9 >= 0 )
        {
          v24 = *a4;
          v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v16 + 48LL))(v16, &v24);
          if ( v9 >= 0 )
          {
            v20[0] = 0LL;
            v13 = *(_QWORD *)&v24.Data1 - *(_QWORD *)&a4->Data1;
            if ( *(_QWORD *)&v24.Data1 == *(_QWORD *)&a4->Data1 )
              v13 = *(_QWORD *)v24.Data4 - *(_QWORD *)a4->Data4;
            if ( v13 )
            {
              v23 = *a4;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
              v9 = ConvertWICBitmapPixelFormat(a1, a3, &v23, v14, v20);
            }
            else
            {
              Microsoft::WRL::ComPtr<IAutoplayHandler>::operator=((__int64 *)v20, (__int64)a3);
            }
            if ( v9 >= 0 )
            {
              v23.Data1 = 0;
              *(_DWORD *)&v23.Data2 = 0;
              *(_DWORD *)v23.Data4 = v18;
              *(_DWORD *)&v23.Data4[4] = v19;
              v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v16 + 88LL))(
                     v16,
                     v20[0],
                     &v23);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 96LL))(v16);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v20);
          }
        }
      }
    }
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v9;
}
