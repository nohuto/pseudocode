/*
 * XREFs of ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x180010B94
 * Callers:
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180010A4C (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 * Callees:
 *     ??$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180010D84 (--$GetTokenInfoWrap@U_TOKEN_USER@@Uerr_exception_policy@wil@@$0A@@details@wil@@YA-AV-$unique_ptr.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18003FFB4 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18008285C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=7
_QWORD *__fastcall ApplicationIdentityInfo::GetPackagePath(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  int ActivationFactory; // eax
  __int64 *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  DWORD LengthSid; // eax
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rbx
  int v15; // eax
  wil::details::in1diag3 *v16; // rcx
  void *v17; // rcx
  int v19; // [rsp+28h] [rbp-39h]
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 *v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 v22; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v23[3]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v23[1] = -2LL;
  v23[2] = a2;
  v21 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.User",
    0x26u,
    0x25u);
  v4 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  ActivationFactory = RoGetActivationFactory(v4, &GUID_84103ccb_2fd7_4d6c_962e_5d8582b4c720, &v21);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x87,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v19);
    goto LABEL_9;
  }
  v25 = 0LL;
  wil::details::GetTokenInfoWrap<_TOKEN_USER,wil::err_exception_policy,0>(v23);
  v20 = 0LL;
  v6 = v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v7 = *v6;
  v8 = *(_QWORD *)v23[0];
  LengthSid = GetLengthSid(*(PSID *)v23[0]);
  v10 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64 *))(v7 + 144))(v6, LengthSid, v8, &v20);
  v11 = retaddr;
  if ( v10 < 0 )
  {
LABEL_9:
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0x8C,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v10,
      v19);
    goto LABEL_10;
  }
  v22 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v12 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
          v25,
          &v22);
  v13 = retaddr;
  if ( v12 < 0 )
  {
LABEL_10:
    wil::details::in1diag3::Throw_Hr(
      v13,
      (void *)0x8F,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v12,
      v19);
LABEL_11:
    wil::details::in1diag3::Throw_Hr(
      v16,
      (void *)0x92,
      (unsigned int)"shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)(unsigned int)v15,
      v19);
    __debugbreak();
  }
  v25 = 0LL;
  *a2 = 0LL;
  v14 = v22;
  WindowsDeleteString(0LL);
  *a2 = 0LL;
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD *))(*(_QWORD *)v14 + 728LL))(
          v14,
          v20,
          *(_QWORD *)(a1 + 104),
          a2);
  v16 = retaddr;
  if ( v15 < 0 )
    goto LABEL_11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  v17 = (void *)v23[0];
  v23[0] = 0LL;
  if ( v17 )
    operator delete(v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return a2;
}
