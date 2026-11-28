/*
 * XREFs of _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x1800A852C
 * Callers:
 *     _anonymous_namespace_::s_ExecuteUriScheme @ 0x1800A842C (_anonymous_namespace_--s_ExecuteUriScheme.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x1800A3734 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A577C (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     GetAppIdFromProgId @ 0x1803B4820 (GetAppIdFromProgId.c)
 */

__int64 __fastcall anonymous_namespace_::s_GetSiteForAppAssociatedWithUri(
        unsigned __int16 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, IUnknown **),
        struct IUnknown **a3)
{
  int AppIdFromProgId; // ebx
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  void *v10; // rbx
  PCWSTR StringRawBuffer; // rax
  IUnknown *v12; // rbx
  ImmersiveAssociationHelpers *v13; // rax
  HSTRING string; // [rsp+30h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-21h] BYREF
  HSTRING v17; // [rsp+40h] [rbp-19h] BYREF
  __int64 v18; // [rsp+48h] [rbp-11h] BYREF
  void *ppv; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+58h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp+7h] BYREF
  __int64 v22; // [rsp+78h] [rbp+1Fh]

  string = (HSTRING)a1;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  AppIdFromProgId = SHCreateAssociationRegistration(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, &ppv);
  if ( AppIdFromProgId >= 0 )
  {
    v20 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.Foundation.Uri", 0x17u, 0x16u);
    AppIdFromProgId = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                        v22,
                        &v20);
    if ( AppIdFromProgId >= 0 )
    {
      v7 = v20;
      v18 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
             (__int64)&hstringHeader,
             (const WCHAR **)&string);
      AppIdFromProgId = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          *(_QWORD *)(v8 + 24),
                          &v18);
      if ( AppIdFromProgId >= 0 )
      {
        v9 = v18;
        string = 0LL;
        WindowsDeleteString(0LL);
        string = 0LL;
        AppIdFromProgId = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 136LL))(v9, &string);
        if ( AppIdFromProgId >= 0 )
        {
          v10 = ppv;
          memset(&hstringHeader, 0, sizeof(hstringHeader));
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          AppIdFromProgId = (*(__int64 (__fastcall **)(void *, PCWSTR, __int64, __int64, HSTRING_HEADER *))(*(_QWORD *)v10 + 64LL))(
                              v10,
                              StringRawBuffer,
                              1LL,
                              1LL,
                              &hstringHeader);
          if ( AppIdFromProgId >= 0 )
          {
            v17 = 0LL;
            WindowsDeleteString(0LL);
            v17 = 0LL;
            AppIdFromProgId = GetAppIdFromProgId((unsigned __int16 *)hstringHeader.Reserved.Reserved1, (HSTRING)&v17);
            if ( AppIdFromProgId >= 0 )
            {
              punk = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              AppIdFromProgId = (**a2)(a2, &GUID_adf3165c_ba9e_42a7_922f_2005d7bd711a, &punk);
              if ( AppIdFromProgId >= 0 )
              {
                v12 = punk;
                v13 = (ImmersiveAssociationHelpers *)WindowsGetStringRawBuffer(v17, 0LL);
                AppIdFromProgId = GetMainWindowViewPreferenceSite(v12, a1, v13, a3);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            }
            WindowsDeleteString(v17);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        }
        WindowsDeleteString(string);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)AppIdFromProgId;
}
