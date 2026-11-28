/*
 * XREFs of ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x18011CFC8
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x18011D2FC (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D3A00 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18011BBB8 (--$GetTokenInformation@U_TOKEN_USER@@@wil@@YA-AV-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_T.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F2D0 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18016BBA8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall ApplicationIdentityInfo::GetPackagePath(__int64 a1, _QWORD *a2)
{
  const char *v4; // r9
  __int64 v5; // rbx
  int ActivationFactory; // eax
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  __int64 v16; // [rsp+38h] [rbp-59h] BYREF
  __int64 v17; // [rsp+40h] [rbp-51h] BYREF
  __int64 v18; // [rsp+48h] [rbp-49h] BYREF
  __int64 v19; // [rsp+50h] [rbp-41h] BYREF
  int v20; // [rsp+58h] [rbp-39h]
  LPWSTR StringSid; // [rsp+60h] [rbp-31h] BYREF
  void *v22[4]; // [rsp+68h] [rbp-29h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+88h] [rbp-9h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+Fh]
  HSTRING_HEADER v25; // [rsp+A8h] [rbp+17h] BYREF
  __int64 v26; // [rsp+C0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v22[2] = (void *)-2LL;
  v22[3] = a2;
  v20 = 0;
  wil::GetTokenInformation<_TOKEN_USER>(v22, (__int64)a2);
  StringSid = 0LL;
  if ( !ConvertSidToStringSidW(*(PSID *)v22[0], &StringSid) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x84,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      v4);
    __debugbreak();
  }
  v22[1] = StringSid;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25);
  v19 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.User",
    0x26u,
    0x25u);
  v5 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_b07904dd_31f6_452c_a738_fa5a2fda337b, &v19);
  if ( ActivationFactory < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      136LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)ActivationFactory);
  v18 = 0LL;
  v7 = v19;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v7 + 80LL))(v7, v26, &v18);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      138LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v8);
    __debugbreak();
  }
  v17 = 0LL;
  v16 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.PackageLocation",
    0x31u,
    0x30u);
  v9 = v24;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v10 = RoGetActivationFactory(v9, &GUID_dd4cd077_46ac_4e8f_9afb_f0055ae35b32, &v17);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      143LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v10);
  v11 = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 144LL))(
          v11,
          v18,
          *(_QWORD *)(a1 + 104),
          &v16);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      144LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v12);
    __debugbreak();
  }
  *a2 = 0LL;
  v20 = 1;
  v13 = v16;
  WindowsDeleteString(0LL);
  *a2 = 0LL;
  v14 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v13 + 144LL))(v13, a2);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      146LL,
      (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v26 = 0LL;
  if ( StringSid )
    LocalFree(StringSid);
  if ( v22[0] )
    operator delete(v22[0]);
  return a2;
}
