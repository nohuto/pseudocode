/*
 * XREFs of ?Resolve@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJW4MRTResolutionType@12345@PEBGPEAPEAG@Z @ 0x18034DB60
 * Callers:
 *     ?ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z @ 0x18034E020 (-ResolvePath@MRTHelper@WindowsTip@UI@Internal@Windows@@QEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800968A4 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x18034C748 (-InitializeMRTObjects@MRTHelper@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::MRTHelper::Resolve(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  const WCHAR *v9; // rcx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  wchar_t *v15; // rax
  __int64 v16; // r9
  int v17; // ebx
  __int64 v18; // r8
  __int64 v19; // rbx
  int v20; // eax
  __int64 v21; // rbx
  int v22; // eax
  __int64 v23; // rbx
  int v24; // eax
  HRESULT v25; // eax
  __int64 v26; // r9
  __int64 v27; // rbx
  __int64 v28; // rdx
  int v29; // eax
  HRESULT v30; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v33; // [rsp+38h] [rbp-C8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h] BYREF
  PWSTR ppszPathOut; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A0h]
  __int64 v39; // [rsp+68h] [rbp-98h]
  WCHAR pszOutBuf[264]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  *(_QWORD *)a4 = 0LL;
  ppwsz = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v7 = Windows::Internal::UI::WindowsTip::MRTHelper::InitializeMRTObjects(
         (Windows::Internal::UI::WindowsTip::MRTHelper *)a1,
         a2,
         a3,
         a4);
  v8 = v7;
  if ( !*(_BYTE *)(a1 + 38) || v7 != -2147024894 )
  {
    if ( v7 == -2147024891 )
    {
      v8 = -2147024891;
      goto LABEL_43;
    }
    if ( v7 < 0 )
    {
      v13 = (unsigned int)v7;
      v14 = 205LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
        (const char *)v13);
      goto LABEL_43;
    }
    if ( *(_WORD *)a3 == 64 )
    {
      if ( *(_WORD *)(a3 + 2) == 123 )
      {
        v15 = wcschr((const wchar_t *)a3, 0x3Fu);
        if ( v15 )
        {
          v18 = -1LL;
          do
            ++v18;
          while ( v15[v18 + 1] );
          v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &ppwsz,
                  (__int64)(v15 + 1),
                  v18 - 1,
                  v16);
        }
        else
        {
          v17 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            215LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
            (const char *)0x8000FFFFLL);
        }
        v36 = 0LL;
        v35 = 0LL;
        if ( v17 >= 0 )
        {
          v19 = *(_QWORD *)(a1 + 8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
          v20 = (*(__int64 (__fastcall **)(__int64, LPWSTR, GUID *, __int64 *))(*(_QWORD *)v19 + 88LL))(
                  v19,
                  ppwsz,
                  &GUID_c2ac6f97_54f2_445a_8f62_d87b9537f9b2,
                  &v36);
          v17 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              226LL,
              (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
              (const char *)(unsigned int)v20);
          if ( v17 >= 0 )
          {
            v21 = v36;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
            v22 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v21 + 56LL))(
                    v21,
                    *(_QWORD *)(a1 + 16),
                    &v35);
            v17 = v22;
            if ( v22 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                231LL,
                (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
                (const char *)(unsigned int)v22);
            if ( v17 >= 0 )
            {
              v23 = v35;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
              v33 = -1LL;
              v34 = -1LL;
              v24 = (*(__int64 (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)v23 + 32LL))(v23, &ppwsz);
              v17 = v24;
              if ( v24 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  242LL,
                  (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
                  (const char *)(unsigned int)v24);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
      }
      else
      {
        v25 = SHLoadIndirectString((PCWSTR)a3, pszOutBuf, 0x104u, 0LL);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            255LL,
            (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
            (const char *)(unsigned int)v25);
LABEL_40:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
          v33 = -1LL;
          v34 = -1LL;
          v30 = SHStrDupW((LPCWSTR)a3, &ppwsz);
          v8 = v30;
          if ( v30 < 0 )
          {
            v13 = (unsigned int)v30;
            v14 = 293LL;
            goto LABEL_14;
          }
LABEL_42:
          v8 = 0;
          *(_QWORD *)a4 = ppwsz;
          ppwsz = 0LL;
          v34 = 0LL;
          v33 = 0LL;
          goto LABEL_43;
        }
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &ppwsz,
                (__int64)pszOutBuf,
                0xFFFFFFFFFFFFFFFFuLL,
                v26);
      }
    }
    else
    {
      v27 = *(_QWORD *)(a1 + 8);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
      v28 = *(_QWORD *)(a1 + 16);
      v33 = -1LL;
      v34 = -1LL;
      v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, LPWSTR *))(*(_QWORD *)v27 + 64LL))(
              v27,
              v28,
              a3,
              &ppwsz);
      v17 = v29;
      if ( !*(_WORD *)a3 || *(_WORD *)(a3 + 2) != 58 )
      {
        if ( v29 >= 0 )
          goto LABEL_42;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          281LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
          (const char *)(unsigned int)v29);
      }
    }
    if ( v17 >= 0 )
      goto LABEL_42;
    goto LABEL_40;
  }
  ppszPathOut = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
  v9 = *(const WCHAR **)(a1 + 64);
  v38 = -1LL;
  v39 = -1LL;
  v10 = PathAllocCombine(v9, (PCWSTR)a3, 0, &ppszPathOut);
  v8 = v10;
  if ( v10 >= 0 )
  {
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &ppwsz,
            (__int64)ppszPathOut,
            0xFFFFFFFFFFFFFFFFuLL,
            v11);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v8 = 0;
      *(_QWORD *)a4 = ppwsz;
      ppwsz = 0LL;
      v34 = 0LL;
      v33 = 0LL;
      goto LABEL_9;
    }
    v12 = 200LL;
  }
  else
  {
    v12 = 199LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\twinui\\softlanding\\lib\\mrthelper.h",
    (const char *)(unsigned int)v10);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&ppszPathOut);
LABEL_43:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  return v8;
}
