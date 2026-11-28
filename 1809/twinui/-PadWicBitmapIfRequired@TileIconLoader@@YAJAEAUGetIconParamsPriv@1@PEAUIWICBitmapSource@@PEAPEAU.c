/*
 * XREFs of ?PadWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803FBB64
 * Callers:
 *     ?ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU3@@Z @ 0x1803FC140 (-ResizeBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@PEAPEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x180263EA4 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEAPEAU3@@Z @ 0x1803FC220 (-ScaleWicBitmapIfRequired@TileIconLoader@@YAJAEAUGetIconParamsPriv@1@PEAUIWICBitmapSource@@_NPEA.c)
 */

__int64 __fastcall TileIconLoader::PadWicBitmapIfRequired(
        TileIconLoader *this,
        struct IWICBitmapSourceVtbl *a2,
        struct IWICBitmapSource *a3,
        struct IWICBitmapSource **a4)
{
  struct IWICBitmapSourceVtbl *v7; // rbx
  unsigned int v8; // r15d
  unsigned int v9; // r12d
  int v10; // eax
  unsigned int v11; // edi
  unsigned int v12; // eax
  unsigned int v13; // ecx
  struct IWICBitmapSource *v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdi
  int v18; // eax
  HRESULT v19; // eax
  void *v20; // rdi
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  enum WICBitmapDitherType v24; // r9d
  int v25; // eax
  struct IWICBitmapSource *v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  struct IWICBitmapSource **v30; // [rsp+28h] [rbp-B9h]
  void *ppIFactory; // [rsp+48h] [rbp-99h] BYREF
  __int64 v32; // [rsp+50h] [rbp-91h] BYREF
  __int64 (__fastcall ***v33)(_QWORD, GUID *, struct IWICBitmapSource *); // [rsp+58h] [rbp-89h] BYREF
  struct IWICBitmapSource *v34; // [rsp+60h] [rbp-81h] BYREF
  unsigned int v35; // [rsp+68h] [rbp-79h] BYREF
  unsigned int v36; // [rsp+6Ch] [rbp-75h] BYREF
  __int64 v37; // [rsp+70h] [rbp-71h] BYREF
  struct IWICBitmapSource *v38; // [rsp+78h] [rbp-69h] BYREF
  unsigned int v39; // [rsp+80h] [rbp-61h] BYREF
  unsigned int v40; // [rsp+84h] [rbp-5Dh] BYREF
  __int64 v41; // [rsp+88h] [rbp-59h]
  struct _GUID v42; // [rsp+98h] [rbp-49h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-39h]
  __int64 v44; // [rsp+B8h] [rbp-29h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-21h]
  struct _GUID v46; // [rsp+C8h] [rbp-19h] BYREF
  __int64 v47; // [rsp+D8h] [rbp-9h]
  int v48; // [rsp+E0h] [rbp-1h]
  struct _GUID v49; // [rsp+E8h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+5Fh]

  v41 = -2LL;
  a3->lpVtbl = 0LL;
  v7 = a2;
  v38 = (struct IWICBitmapSource *)a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v38);
  v8 = *((_DWORD *)this + 2);
  v9 = *((_DWORD *)this + 3);
  v10 = (*((__int64 (__fastcall **)(struct IWICBitmapSourceVtbl *, unsigned int *, unsigned int *))v7->QueryInterface + 3))(
          v7,
          &v39,
          &v40);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = v39;
    if ( v39 <= v8 )
    {
      v13 = v40;
      if ( v40 <= v9 )
      {
        v35 = v39;
        v36 = v40;
LABEL_12:
        if ( v8 == v12 && v9 == v13 )
        {
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v38);
          a3->lpVtbl = v7;
LABEL_41:
          v11 = 0;
          goto LABEL_42;
        }
        v33 = 0LL;
        v17 = *(_QWORD *)this;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
        v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, GUID *, int, __int64 (__fastcall ****)(_QWORD, GUID *, struct IWICBitmapSource *)))(*(_QWORD *)v17 + 136LL))(
                v17,
                v8,
                v9,
                &GUID_WICPixelFormat32bppPBGRA,
                2,
                &v33);
        v11 = v18;
        if ( v18 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x289,
            (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
            (const char *)(unsigned int)v18);
LABEL_17:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
          goto LABEL_42;
        }
        ppIFactory = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        v19 = D2D1CreateFactory(
                D2D1_FACTORY_TYPE_SINGLE_THREADED,
                &GUID_06152247_6f50_465a_9245_118bfd3b6007,
                0LL,
                &ppIFactory);
        v11 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x28C,
            (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
            (const char *)(unsigned int)v19);
LABEL_20:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
          goto LABEL_17;
        }
        v32 = 0LL;
        v34 = (struct IWICBitmapSource *)0x100000057LL;
        v42.Data1 = 0;
        *(_QWORD *)&v42.Data2 = 0x100000057LL;
        *(_DWORD *)&v42.Data4[4] = 0;
        v43 = 0LL;
        v46 = v42;
        v47 = 0LL;
        v48 = 0;
        v20 = ppIFactory;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        v21 = (*(__int64 (__fastcall **)(void *, __int64 (__fastcall ***)(_QWORD, GUID *, struct IWICBitmapSource *), struct _GUID *, __int64 *))(*(_QWORD *)v20 + 104LL))(
                v20,
                v33,
                &v46,
                &v32);
        v11 = v21;
        if ( v21 >= 0 )
        {
          v44 = 0LL;
          v45 = 0LL;
          v21 = (*((__int64 (__fastcall **)(struct IWICBitmapSourceVtbl *, __int64 *))v7->QueryInterface + 4))(v7, &v44);
          v11 = v21;
          if ( v21 >= 0 )
          {
            v23 = v44 - *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1;
            if ( v44 == *(_QWORD *)&GUID_WICPixelFormat32bppPBGRA.Data1 )
              v23 = v45 - *(_QWORD *)GUID_WICPixelFormat32bppPBGRA.Data4;
            if ( v23 )
            {
              v34 = 0LL;
              v42 = GUID_WICPixelFormat32bppPBGRA;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
              v25 = ConvertWICBitmapPixelFormat(
                      *(struct IWICImagingFactory **)this,
                      (struct IWICBitmapSource *)v7,
                      &v42,
                      v24,
                      &v34);
              v11 = v25;
              if ( v25 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x299,
                  (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
                  (const char *)(unsigned int)v25);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
                goto LABEL_24;
              }
              v26 = (struct IWICBitmapSource *)v7;
              v7 = (struct IWICBitmapSourceVtbl *)v34;
              v38 = v34;
              v34 = v26;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
            }
            v37 = 0LL;
            *(_QWORD *)&v42.Data1 = 0x100000057LL;
            *(_DWORD *)v42.Data4 = 1119879168;
            *(_DWORD *)&v42.Data4[4] = 1119879168;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
            v27 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSourceVtbl *, struct _GUID *, __int64 *))(*(_QWORD *)v32 + 40LL))(
                    v32,
                    v7,
                    &v42,
                    &v37);
            v11 = v27;
            if ( v27 >= 0 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 384LL))(v32);
              v42 = (struct _GUID)_xmm;
              v43 = 0LL;
              (*(void (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v32 + 240LL))(v32, &v42);
              *(_QWORD *)&v42.Data1 = 0LL;
              *(_QWORD *)v42.Data4 = 0LL;
              (*(void (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v32 + 376LL))(v32, &v42);
              *(float *)&v42.Data1 = (float)((v8 - v35) >> 1);
              *(float *)&v42.Data2 = (float)((v9 - v36) >> 1);
              *(float *)v42.Data4 = (float)((v35 + v8) >> 1);
              *(float *)&v42.Data4[4] = (float)((v36 + v9) >> 1);
              v49 = v42;
              (*(void (__fastcall **)(__int64, __int64, struct _GUID *))(*(_QWORD *)v32 + 208LL))(v32, v37, &v49);
              v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v32 + 392LL))(v32, 0LL, 0LL);
              v11 = v27;
              if ( v27 >= 0 )
              {
                v27 = (**v33)(v33, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, a3);
                v11 = v27;
                if ( v27 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
                  goto LABEL_41;
                }
                v28 = 688LL;
              }
              else
              {
                v28 = 687LL;
              }
            }
            else
            {
              v28 = 673LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v28,
              (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
              (const char *)(unsigned int)v27);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
            goto LABEL_24;
          }
          v22 = 660LL;
        }
        else
        {
          v22 = 656LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
          (const char *)(unsigned int)v21);
LABEL_24:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        goto LABEL_20;
      }
    }
    ppIFactory = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    LOBYTE(v14) = 1;
    v15 = TileIconLoader::ScaleWicBitmapIfRequired(
            this,
            (struct TileIconLoader::GetIconParamsPriv *)a2,
            v14,
            (bool)&ppIFactory,
            v30);
    v11 = v15;
    if ( v15 >= 0 )
    {
      v7 = (struct IWICBitmapSourceVtbl *)ppIFactory;
      v15 = (*(__int64 (__fastcall **)(void *, unsigned int *, unsigned int *))(*(_QWORD *)ppIFactory + 24LL))(
              ppIFactory,
              &v35,
              &v36);
      v11 = v15;
      if ( v15 >= 0 )
      {
        v38 = (struct IWICBitmapSource *)v7;
        ppIFactory = a2;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
        v13 = v36;
        v12 = v35;
        goto LABEL_12;
      }
      v16 = 633LL;
    }
    else
    {
      v16 = 631LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    goto LABEL_42;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x269,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)(unsigned int)v10);
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
  return v11;
}
