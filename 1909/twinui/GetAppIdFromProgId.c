/*
 * XREFs of GetAppIdFromProgId @ 0x180420C84
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x18011981C (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x18011DC6C (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x18011FAA0 (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011678 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18026A620 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x180420960 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
 */

__int64 __fastcall GetAppIdFromProgId(unsigned __int16 *a1, _QWORD *a2)
{
  const struct _GUID *v4; // rcx
  const struct _GUID *v5; // r8
  int AppUserModelIdAndExtensionId; // ebx
  void *v7; // rbx
  HSTRING v8; // rbx
  HSTRING v9; // rbx
  HSTRING v10; // rbx
  unsigned int v11; // r8d
  HSTRING Reserved1; // rdi
  unsigned int v13; // r8d
  HSTRING v14; // rbx
  unsigned int v15; // r8d
  HSTRING_HEADER *v16; // rax
  HSTRING v18; // [rsp+30h] [rbp-79h] BYREF
  void *v19; // [rsp+38h] [rbp-71h] BYREF
  const WCHAR *v20; // [rsp+40h] [rbp-69h] BYREF
  __int64 v21; // [rsp+48h] [rbp-61h]
  __int64 v22; // [rsp+50h] [rbp-59h]
  const WCHAR *v23; // [rsp+58h] [rbp-51h] BYREF
  __int64 v24; // [rsp+60h] [rbp-49h]
  __int64 v25; // [rsp+68h] [rbp-41h]
  const WCHAR *v26; // [rsp+70h] [rbp-39h] BYREF
  __int64 v27; // [rsp+78h] [rbp-31h]
  __int64 v28; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v30; // [rsp+A8h] [rbp-1h] BYREF
  HSTRING_HEADER v31; // [rsp+C8h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(v4, a1, v5, &v19);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    v7 = v19;
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
    AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *, GUID *))(*(_QWORD *)v7 + 64LL))(
                                     v7,
                                     35651598LL,
                                     L"open",
                                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v8 = v18;
      v26 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
      v27 = -1LL;
      v28 = -1LL;
      AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(HSTRING, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v8 + 24LL))(
                                       v8,
                                       17760256LL,
                                       L"ContractId",
                                       &v26);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v9 = v18;
        v23 = 0LL;
        v24 = 0LL;
        v25 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
        v24 = -1LL;
        v25 = -1LL;
        AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(HSTRING, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v9 + 24LL))(
                                         v9,
                                         17760256LL,
                                         L"PackageId",
                                         &v23);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v10 = v18;
          v20 = 0LL;
          v21 = 0LL;
          v22 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
          v21 = -1LL;
          v22 = -1LL;
          AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(HSTRING, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v10 + 24LL))(
                                           v10,
                                           17760256LL,
                                           L"ActivatableClassId",
                                           &v20);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v20, v11)[1].Reserved.Reserved1;
            v14 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v23, v13)[1].Reserved.Reserved1;
            v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, &v26, v15);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             (ImmersiveAssociationHelpers *)v16[1].Reserved.Reserved1,
                                             v14,
                                             Reserved1,
                                             a2,
                                             &v18);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
