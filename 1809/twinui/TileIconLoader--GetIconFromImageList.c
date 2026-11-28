/*
 * XREFs of TileIconLoader::GetIconFromImageList @ 0x1803FB2BC
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803FABDC (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803F17D8 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x180400A60 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromImageList(__int64 a1, __int64 a2, struct IWICBitmapSource **a3)
{
  int v6; // eax
  HRESULT v7; // ebx
  __int64 v8; // rbx
  void *v9; // rdi
  LPVOID *v10; // rsi
  void *v11; // rcx
  int v12; // eax
  int v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rbx
  __int64 v23; // rbx
  void *v24; // rbx
  void *ppvObj; // [rsp+30h] [rbp-59h] BYREF
  __int64 v27; // [rsp+38h] [rbp-51h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-49h] BYREF
  HICON hIcon; // [rsp+48h] [rbp-41h] BYREF
  __int64 v30; // [rsp+50h] [rbp-39h] BYREF
  __int64 v31; // [rsp+58h] [rbp-31h] BYREF
  __int64 v32; // [rsp+60h] [rbp-29h] BYREF
  __int64 v33; // [rsp+68h] [rbp-21h] BYREF
  __int64 v34; // [rsp+70h] [rbp-19h] BYREF
  LPVOID *p_pv; // [rsp+78h] [rbp-11h]
  LPVOID v36; // [rsp+80h] [rbp-9h] BYREF
  char v37; // [rsp+88h] [rbp-1h]
  __int64 v38; // [rsp+90h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]
  unsigned int v40; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v41; // [rsp+F8h] [rbp+6Fh] BYREF
  int v42; // [rsp+100h] [rbp+77h] BYREF
  int v43; // [rsp+108h] [rbp+7Fh] BYREF

  v38 = -2LL;
  *a3 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v34);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AD,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_62;
  }
  v27 = 0LL;
  pv = 0LL;
  v8 = v34;
  p_pv = &pv;
  v36 = 0LL;
  v37 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &v27, &v36);
  if ( v37 )
  {
    v9 = v36;
    v10 = p_pv;
    v11 = *p_pv;
    if ( v36 != *p_pv )
    {
      if ( v11 )
        CoTaskMemFree(v11);
      *v10 = v9;
    }
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B1,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
LABEL_59:
    if ( pv )
      CoTaskMemFree(pv);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    goto LABEL_62;
  }
  v40 = 0;
  v7 = SHMapIDListToSystemImageListIndex(v27, pv, &v40, 0LL);
  if ( v7 != -2144926975 && (int)v40 > 0 || (*(_BYTE *)(a1 + 20) & 1) == 0 )
    goto LABEL_19;
  if ( v7 != -2144926975 )
  {
    v41 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v41);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v41);
  }
  if ( v7 != -2144926975 )
  {
LABEL_19:
    if ( v7 < 0 )
      goto LABEL_59;
    hIcon = 0LL;
    ppvObj = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    v7 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    if ( v7 < 0 )
    {
LABEL_57:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
      if ( hIcon )
        DestroyIcon(hIcon);
      goto LABEL_59;
    }
    v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
            ppvObj,
            *(unsigned int *)(a1 + 8),
            *(unsigned int *)(a1 + 12));
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DD,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)v12);
      goto LABEL_57;
    }
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v13 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvObj)(
            ppvObj,
            &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
            &v30);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 486LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)v13);
LABEL_56:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
      goto LABEL_57;
    }
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)v30 + 40LL))(
            v30,
            *(unsigned int *)(a1 + 8),
            0LL,
            1LL,
            &v43);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 489LL;
      goto LABEL_25;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    v15 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v30)(
            v30,
            &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
            &v31);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 492LL;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)v15);
LABEL_55:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      goto LABEL_56;
    }
    v17 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v17 + 32LL))(
            v17,
            (unsigned int)v43,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &ppvObj);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 495LL;
      goto LABEL_30;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvObj)(
           ppvObj,
           &GUID_9b604ae0_5305_40d7_9c4c_885dcbcbecd5,
           &v32) >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v40, 0LL);
      v7 = v18;
      if ( v18 < 0 )
      {
        v19 = 509LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
          (const char *)(unsigned int)v18);
LABEL_54:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        goto LABEL_55;
      }
      v42 = -1;
      LODWORD(v41) = -1;
      v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v32 + 48LL))(v32, v40, &v42, &v41);
      v7 = v18;
      if ( v18 < 0 )
      {
        v19 = 514LL;
        goto LABEL_36;
      }
      v33 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      v20 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
              v32,
              &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
              &v33);
      v7 = v20;
      if ( v20 < 0 )
      {
        v21 = 517LL;
LABEL_41:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v21,
          (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
          (const char *)(unsigned int)v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        goto LABEL_54;
      }
      if ( (_DWORD)v41 == -1 )
      {
        if ( v42 != -1 )
        {
          v40 = v42;
          v23 = v33;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v23 + 32LL))(
                  v23,
                  0LL,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  &ppvObj);
          v7 = v20;
          if ( v20 < 0 )
          {
            v21 = 527LL;
            goto LABEL_41;
          }
        }
      }
      else
      {
        v40 = v41;
        v22 = v33;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
        v20 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, void **))(*(_QWORD *)v22 + 32LL))(
                v22,
                1LL,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                &ppvObj);
        v7 = v20;
        if ( v20 < 0 )
        {
          v21 = 522LL;
          goto LABEL_41;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    }
    v18 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v40, 0LL);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v24 = ppvObj;
      wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,0,std::nullptr_t>>::reset(
        &hIcon,
        0LL);
      v18 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)v24 + 80LL))(
              v24,
              v40,
              458753LL,
              &hIcon);
      v7 = v18;
      if ( v18 >= 0 )
      {
        v7 = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, hIcon, a3);
        goto LABEL_54;
      }
      v19 = 536LL;
    }
    else
    {
      v19 = 535LL;
    }
    goto LABEL_36;
  }
  *(_BYTE *)(a1 + 24) = 1;
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v7 = 0;
LABEL_62:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v34);
  return (unsigned int)v7;
}
