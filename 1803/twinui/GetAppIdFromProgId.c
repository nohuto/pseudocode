/*
 * XREFs of GetAppIdFromProgId @ 0x1803B4820
 * Callers:
 *     ?_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@0@Z @ 0x1800A2634 (-_ExecuteDefault@CActionExecutionBroker@@AEAAJPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@.c)
 *     _anonymous_namespace_::GetDefaultAppId @ 0x1800A67AC (_anonymous_namespace_--GetDefaultAppId.c)
 *     _anonymous_namespace_::s_GetSiteForAppAssociatedWithUri @ 0x1800A852C (_anonymous_namespace_--s_GetSiteForAppAssociatedWithUri.c)
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180006A48 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1801DA76C (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z @ 0x1803B4530 (-GetAppUserModelIdAndExtensionId@ImmersiveAssociationHelpers@@YAJPEAUHSTRING__@@00PEAPEAU2@1@Z.c)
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
  HSTRING Reserved1; // rdi
  HSTRING v12; // rbx
  HSTRING_HEADER *v13; // rax
  HSTRING v15; // [rsp+30h] [rbp-79h] BYREF
  void *v16; // [rsp+38h] [rbp-71h] BYREF
  const WCHAR *v17; // [rsp+40h] [rbp-69h] BYREF
  __int64 v18; // [rsp+48h] [rbp-61h]
  __int64 v19; // [rsp+50h] [rbp-59h]
  const WCHAR *v20; // [rsp+58h] [rbp-51h] BYREF
  __int64 v21; // [rsp+60h] [rbp-49h]
  __int64 v22; // [rsp+68h] [rbp-41h]
  const WCHAR *v23; // [rsp+70h] [rbp-39h] BYREF
  __int64 v24; // [rsp+78h] [rbp-31h]
  __int64 v25; // [rsp+80h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-21h] BYREF
  HSTRING_HEADER v27; // [rsp+A8h] [rbp-1h] BYREF
  HSTRING_HEADER v28; // [rsp+C8h] [rbp+1Fh] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  AppUserModelIdAndExtensionId = AssocElemCreateForClass(v4, a1, v5, &v16);
  if ( AppUserModelIdAndExtensionId >= 0 )
  {
    v7 = v16;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(void *, __int64, const WCHAR *, GUID *))(*(_QWORD *)v7 + 64LL))(
                                     v7,
                                     35651598LL,
                                     L"open",
                                     &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502);
    if ( AppUserModelIdAndExtensionId >= 0 )
    {
      v8 = v15;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(HSTRING, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v8 + 24LL))(
                                       v8,
                                       17760256LL,
                                       L"ContractId",
                                       &v23);
      if ( AppUserModelIdAndExtensionId >= 0 )
      {
        v9 = v15;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
        v21 = -1LL;
        v22 = -1LL;
        AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(HSTRING, __int64, const unsigned __int16 *, const WCHAR **))(*(_QWORD *)v9 + 24LL))(
                                         v9,
                                         17760256LL,
                                         L"PackageId",
                                         &v20);
        if ( AppUserModelIdAndExtensionId >= 0 )
        {
          v10 = v15;
          v17 = 0LL;
          v18 = 0LL;
          v19 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
          v18 = -1LL;
          v19 = -1LL;
          AppUserModelIdAndExtensionId = (*(__int64 (__fastcall **)(HSTRING, __int64, char *, const WCHAR **))(*(_QWORD *)v10 + 24LL))(
                                           v10,
                                           17760256LL,
                                           "A\x00c\x00t\x00i\x00v\x00a\x00t\x00a\x00b\x00l\x00e\x00C\x00l\x00a\x00s\x00s\x00I\x00d",
                                           &v17);
          if ( AppUserModelIdAndExtensionId >= 0 )
          {
            Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17)[1].Reserved.Reserved1;
            v12 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &v20)[1].Reserved.Reserved1;
            v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v23);
            AppUserModelIdAndExtensionId = ImmersiveAssociationHelpers::GetAppUserModelIdAndExtensionId(
                                             (ImmersiveAssociationHelpers *)v13[1].Reserved.Reserved1,
                                             v12,
                                             Reserved1,
                                             a2,
                                             &v15);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)AppUserModelIdAndExtensionId;
}
