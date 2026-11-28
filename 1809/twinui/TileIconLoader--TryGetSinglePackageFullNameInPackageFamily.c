/*
 * XREFs of TileIconLoader::TryGetSinglePackageFullNameInPackageFamily @ 0x1803FC7C0
 * Callers:
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046BE0 (--$GetActivationFactory@V-$ComPtr@UIPackageStatics@StateRepository@Internal@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180058538 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

HSTRING *__fastcall TileIconLoader::TryGetSinglePackageFullNameInPackageFamily(HSTRING *a1, const WCHAR *a2)
{
  int v3; // eax
  __int64 v4; // rbx
  unsigned int v5; // r8d
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rbx
  int v9; // eax
  __int64 v10; // rdx
  const WCHAR *v11; // rbx
  const WCHAR *v13; // [rsp+30h] [rbp-50h] BYREF
  int v14[2]; // [rsp+38h] [rbp-48h] BYREF
  int v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16[2]; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v16[1] = -2LL;
  v13 = a2;
  *a1 = 0LL;
  v16[0] = 0LL;
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.StateRepository.Package",
    0x29u,
    0x28u);
  v3 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageStatics>>(
         v18,
         v16);
  if ( v3 >= 0 )
  {
    *(_QWORD *)v14 = 0LL;
    v4 = v16[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
    v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v13, v5);
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int *))(*(_QWORD *)v4 + 568LL))(
           v4,
           0LL,
           *(_QWORD *)(v6 + 24),
           33LL,
           v14) < 0 )
    {
LABEL_13:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v14);
      goto LABEL_14;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v14 + 56LL))(*(_QWORD *)v14, &v15);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_13;
    }
    if ( !v15 )
      goto LABEL_13;
    v13 = 0LL;
    v8 = *(_QWORD *)v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, const WCHAR **))(*(_QWORD *)v8 + 48LL))(v8, 0LL, &v13);
    if ( v9 >= 0 )
    {
      v11 = v13;
      WindowsDeleteString(*a1);
      *a1 = 0LL;
      v9 = (*(__int64 (__fastcall **)(const WCHAR *, HSTRING *))(*(_QWORD *)v11 + 208LL))(v11, a1);
      if ( v9 >= 0 )
      {
LABEL_12:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
        goto LABEL_13;
      }
      v10 = 241LL;
    }
    else
    {
      v10 = 239LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_12;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0xE5,
    (__int64)"shell\\lib\\tileiconloader\\lib\\tileiconloader.cpp",
    (const char *)(unsigned int)v3);
LABEL_14:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
  return a1;
}
