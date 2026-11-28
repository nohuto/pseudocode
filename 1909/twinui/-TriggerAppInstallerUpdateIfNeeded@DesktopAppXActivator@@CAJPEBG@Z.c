/*
 * XREFs of ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x180191650
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18003C110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003F970 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018CF3C (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded(const WCHAR *a1)
{
  unsigned int PackageStatus; // eax
  int v3; // eax
  unsigned int v4; // r8d
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // [rsp+28h] [rbp-19h] BYREF
  __int64 v10; // [rsp+30h] [rbp-11h] BYREF
  const WCHAR *v11[2]; // [rsp+38h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp+7h] BYREF
  __int64 v13; // [rsp+60h] [rbp+1Fh]
  _BYTE v14[32]; // [rsp+68h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  v11[1] = (const WCHAR *)-2LL;
  v11[0] = a1;
  if ( !a1 )
    return 0LL;
  v9 = 0;
  PackageStatus = GetPackageStatus(a1, &v9);
  if ( PackageStatus )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x205,
             (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
             (const char *)PackageStatus);
  if ( (v9 & 0x20000) == 0 )
    return 0LL;
  v10 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Management.Deployment.Internal.PackageManagerInternal",
    0x3Eu,
    0x3Du);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         v13,
         &v10);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v7 = v10;
    v8 = *(_QWORD *)(Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v14, v11, v4) + 24);
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 344LL))(v7, v8);
    v5 = v3;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_12;
    }
    v6 = 524LL;
  }
  else
  {
    v6 = 522LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\centennial\\centennialactivation.cpp",
    (const char *)(unsigned int)v3);
LABEL_12:
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  return v5;
}
