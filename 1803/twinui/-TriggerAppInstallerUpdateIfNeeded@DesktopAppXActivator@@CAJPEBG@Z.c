/*
 * XREFs of ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x18011F184
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KK@Z @ 0x18011D5F0 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003C2C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003DCC0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18011B978 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded(const WCHAR *a1)
{
  unsigned int PackageStatus; // eax
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // [rsp+28h] [rbp-19h] BYREF
  __int64 v9; // [rsp+30h] [rbp-11h] BYREF
  const WCHAR *v10[2]; // [rsp+38h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp+7h] BYREF
  __int64 v12; // [rsp+60h] [rbp+1Fh]
  _BYTE v13[32]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v10[1] = (const WCHAR *)-2LL;
  v10[0] = a1;
  if ( !a1 )
    return 0LL;
  v8 = 0;
  PackageStatus = GetPackageStatus(a1, &v8);
  if ( PackageStatus )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x187,
             (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
             (const char *)PackageStatus);
  if ( (v8 & 0x20000) == 0 )
    return 0LL;
  v9 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Management.Deployment.Internal.PackageManagerInternal",
    0x3Eu,
    0x3Du);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         v12,
         &v9);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = v9;
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v13, v10);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 328LL))(v6, *(_QWORD *)(v7 + 24));
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_12;
    }
    v5 = 398LL;
  }
  else
  {
    v5 = 396LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
    (const char *)(unsigned int)v3);
LABEL_12:
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v4;
}
