/*
 * XREFs of TileIconLoader::GetIconFromImageList @ 0x1803B5BA8
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x1803B5484 (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803AEB78 (-ConvertHICONToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUHICON__@@PEAPEAUIWICBitmapSource@@@Z.c)
 */

__int64 __fastcall TileIconLoader::GetIconFromImageList(__int64 a1, __int64 a2, struct IWICBitmapSource **a3)
{
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rbx
  LPVOID *v9; // rsi
  void *v10; // rdi
  void *v11; // rcx
  __int64 v12; // rdx
  HRESULT v13; // eax
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rbx
  HICON v26; // rdi
  void *v27; // rsi
  DWORD LastError; // ebx
  void *ppvObj; // [rsp+30h] [rbp-49h] BYREF
  __int64 v31; // [rsp+38h] [rbp-41h] BYREF
  __int64 v32; // [rsp+40h] [rbp-39h] BYREF
  __int64 v33; // [rsp+48h] [rbp-31h] BYREF
  HICON hIcon; // [rsp+50h] [rbp-29h] BYREF
  __int64 v35; // [rsp+58h] [rbp-21h] BYREF
  __int64 v36; // [rsp+60h] [rbp-19h] BYREF
  __int64 v37; // [rsp+68h] [rbp-11h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-9h] BYREF
  LPVOID *p_pv; // [rsp+78h] [rbp-1h]
  LPVOID v40; // [rsp+80h] [rbp+7h] BYREF
  char v41; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v43; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v44; // [rsp+E8h] [rbp+6Fh] BYREF
  int v45; // [rsp+F0h] [rbp+77h] BYREF
  int v46; // [rsp+F8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  v37 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))a2)(
         a2,
         &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
         &v37);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      288LL,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_67;
  }
  v8 = v37;
  p_pv = &pv;
  v36 = 0LL;
  pv = 0LL;
  v40 = 0LL;
  v41 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *, LPVOID *))(*(_QWORD *)v8 + 32LL))(v8, 0LL, &v36, &v40);
  if ( v41 )
  {
    v9 = p_pv;
    v10 = v40;
    v11 = *p_pv;
    if ( v40 != *p_pv )
    {
      if ( v11 )
        CoTaskMemFree(v11);
      *v9 = v10;
    }
  }
  if ( v7 < 0 )
  {
    v12 = 292LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_64;
  }
  v43 = 0;
  v7 = SHMapIDListToSystemImageListIndex(v36, pv, &v43, 0LL);
  if ( v7 != -2144926975 && (int)v43 > 0 || (*(_BYTE *)(a1 + 20) & 1) == 0 )
    goto LABEL_17;
  if ( v7 != -2144926975 )
  {
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
           a2,
           0LL,
           &BHID_ThumbnailHandler,
           &GUID_000214fa_0000_0000_c000_000000000046,
           &v44);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
  }
  if ( v7 != -2144926975 )
  {
LABEL_17:
    if ( v7 < 0 )
    {
      v12 = 319LL;
      goto LABEL_19;
    }
    hIcon = 0LL;
    ppvObj = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    v13 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObj);
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 335LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_62;
    }
    v13 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 256LL))(
            ppvObj,
            *(unsigned int *)(a1 + 8),
            *(unsigned int *)(a1 + 12));
    v7 = v13;
    if ( v13 < 0 )
    {
      v14 = 336LL;
      goto LABEL_24;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v15 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvObj)(
            ppvObj,
            &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
            &v33);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 345LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v15);
LABEL_61:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
      if ( hIcon )
        DestroyIcon(hIcon);
      goto LABEL_64;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)v33 + 40LL))(
            v33,
            *(unsigned int *)(a1 + 8),
            0LL,
            1LL,
            &v46);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 348LL;
      goto LABEL_29;
    }
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    v17 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v33)(
            v33,
            &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
            &v35);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 351LL;
LABEL_34:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v17);
LABEL_60:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      goto LABEL_61;
    }
    v19 = v35;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
    v17 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v19 + 32LL))(
            v19,
            (unsigned int)v46,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &ppvObj);
    v7 = v17;
    if ( v17 < 0 )
    {
      v18 = 354LL;
      goto LABEL_34;
    }
    v32 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))ppvObj)(
           ppvObj,
           &GUID_9b604ae0_5305_40d7_9c4c_885dcbcbecd5,
           &v32) >= 0 )
    {
      v20 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v43, 0LL);
      v7 = v20;
      if ( v20 < 0 )
      {
        v21 = 368LL;
LABEL_58:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_59;
      }
      v45 = -1;
      LODWORD(v44) = -1;
      v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v32 + 48LL))(v32, v43, &v45, &v44);
      v7 = v20;
      if ( v20 < 0 )
      {
        v21 = 373LL;
        goto LABEL_58;
      }
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
      v22 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v32)(
              v32,
              &GUID_5a849419_bda3_4a7a_8e89_115f51917094,
              &v31);
      v7 = v22;
      if ( v22 < 0 )
      {
        v23 = 376LL;
LABEL_48:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v23,
          (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        goto LABEL_59;
      }
      if ( (_DWORD)v44 == -1 )
      {
        if ( v45 != -1 )
        {
          v25 = v31;
          v43 = v45;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
          v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v25 + 32LL))(
                  v25,
                  0LL,
                  &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  &ppvObj);
          v7 = v22;
          if ( v22 < 0 )
          {
            v23 = 386LL;
            goto LABEL_48;
          }
        }
      }
      else
      {
        v24 = v31;
        v43 = v44;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvObj);
        v22 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, void **))(*(_QWORD *)v24 + 32LL))(
                v24,
                1LL,
                &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                &ppvObj);
        v7 = v22;
        if ( v22 < 0 )
        {
          v23 = 381LL;
          goto LABEL_48;
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
    }
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvObj + 296LL))(ppvObj, v43, 0LL);
    v7 = v20;
    if ( v20 < 0 )
    {
      v21 = 394LL;
      goto LABEL_58;
    }
    v26 = hIcon;
    v27 = ppvObj;
    if ( hIcon )
    {
      LastError = GetLastError();
      DestroyIcon(v26);
      SetLastError(LastError);
    }
    hIcon = 0LL;
    v20 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, HICON *))(*(_QWORD *)v27 + 80LL))(
            v27,
            v43,
            458753LL,
            &hIcon);
    v7 = v20;
    if ( v20 < 0 )
    {
      v21 = 395LL;
      goto LABEL_58;
    }
    v20 = ConvertHICONToWICBitmap(*(struct IWICImagingFactory **)a1, hIcon, a3);
    v7 = v20;
    if ( v20 < 0 )
    {
      v21 = 397LL;
      goto LABEL_58;
    }
LABEL_59:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    goto LABEL_60;
  }
  *(_BYTE *)(a1 + 24) = 1;
  v7 = 0;
LABEL_64:
  if ( pv )
    CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
LABEL_67:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return (unsigned int)v7;
}
