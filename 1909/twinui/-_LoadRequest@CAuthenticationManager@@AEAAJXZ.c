/*
 * XREFs of ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x1801B723C
 * Callers:
 *     ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1801B6DF0 (-_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011678 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180047FF0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAuthenticationManager::_LoadRequest(CAuthenticationManager *this)
{
  const WCHAR **v1; // r14
  _WORD *v2; // rax
  int ActivationFactory; // edi
  const wchar_t *v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdi
  unsigned int v8; // r8d
  __int64 v9; // rbx
  unsigned int v10; // r8d
  HSTRING_HEADER *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // [rsp+38h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-31h] BYREF
  __int64 v17; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v18[3]; // [rsp+50h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  __int64 v20; // [rsp+80h] [rbp+Fh]
  HSTRING_HEADER v21; // [rsp+88h] [rbp+17h] BYREF

  v1 = (const WCHAR **)((char *)this + 64);
  v2 = (_WORD *)*((_QWORD *)this + 8);
  ActivationFactory = 0;
  if ( !v2 || !*v2 || !*((_QWORD *)this + 5) )
  {
    v16 = 0LL;
    memset(v18, 0, sizeof(v18));
    v5 = L"windowssearch.com";
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v18,
                HKEY_LOCAL_MACHINE,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
                (__int64)L"SearchAuthSignIn") >= 0 )
      v5 = (const wchar_t *)v18[0];
    ActivationFactory = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v1,
                          (__int64)v5,
                          0xFFFFFFFFFFFFFFFFuLL);
    if ( ActivationFactory >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.OnlineId.OnlineIdServiceTicketRequest",
        0x46u,
        0x45u);
      v6 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      ActivationFactory = RoGetActivationFactory(v6, &GUID_bebb0a08_9e73_4077_9614_08614c0bc245, &v16);
      if ( ActivationFactory >= 0 )
      {
        v7 = v16;
        v15 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        v9 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           (__int64)&hstringHeader,
                           (const WCHAR **)&CAuthenticationManager::c_pszAuthPolicy,
                           v8)
                       + 24);
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v1, v10);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, __int64 *))(*(_QWORD *)v7 + 48LL))(
                              v7,
                              v11[1].Reserved.Reserved1,
                              v9,
                              &v15);
        if ( ActivationFactory >= 0 )
        {
          v12 = *((_QWORD *)this + 5);
          v13 = v15;
          if ( v12 != v15 )
          {
            if ( v15 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
              v12 = *((_QWORD *)this + 5);
            }
            v17 = v12;
            *((_QWORD *)this + 5) = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  return (unsigned int)ActivationFactory;
}
