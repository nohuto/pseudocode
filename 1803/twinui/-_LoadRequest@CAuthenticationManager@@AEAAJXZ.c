/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x180145F48
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x180145AF4 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180006A48 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180144E7C (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

__int64 __fastcall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  const WCHAR **v1; // r14
  _WORD *v2; // rax
  int ActivationFactory; // edi
  const wchar_t *v5; // rbx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // rbx
  HSTRING_HEADER *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v14; // [rsp+38h] [rbp-39h] BYREF
  __int64 v15; // [rsp+40h] [rbp-31h] BYREF
  __int64 v16; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  __int64 v19; // [rsp+80h] [rbp+Fh]
  HSTRING_HEADER v20; // [rsp+88h] [rbp+17h] BYREF

  v1 = (const WCHAR **)((char *)this + 64);
  v2 = (_WORD *)*((_QWORD *)this + 8);
  ActivationFactory = 0;
  if ( !v2 || !*v2 || !*((_QWORD *)this + 5) )
  {
    v15 = 0LL;
    memset(v17, 0, sizeof(v17));
    v5 = L"windowssearch.com";
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v17,
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (__int64)L"SearchAuthSignIn") >= 0 )
      v5 = (const wchar_t *)v17[0];
    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          v1,
                          (__int64)v5,
                          0xFFFFFFFFFFFFFFFFuLL,
                          v6);
    if ( ActivationFactory >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
        0x46u,
        0x45u);
      v7 = v19;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      ActivationFactory = RoGetActivationFactory(v7, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v15);
      if ( ActivationFactory >= 0 )
      {
        v8 = v15;
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           (__int64)&hstringHeader,
                           (const WCHAR **)&CAuthenticationManager::c_pszAuthPolicy)
                       + 24);
        v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, v1);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64 *))(*(_QWORD *)v8 + 48LL))(
                              v8,
                              v10[1].Reserved.Reserved1,
                              v9,
                              &v14);
        if ( ActivationFactory >= 0 )
        {
          v11 = *((_QWORD *)this + 5);
          v12 = v14;
          if ( v11 != v14 )
          {
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
              v11 = *((_QWORD *)this + 5);
            }
            v16 = v11;
            *((_QWORD *)this + 5) = v12;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  return (unsigned int)ActivationFactory;
}
