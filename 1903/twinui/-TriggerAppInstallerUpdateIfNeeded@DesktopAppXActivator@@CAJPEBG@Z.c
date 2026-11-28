/*
 * XREFs of ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x180192880
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005641C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018E10C (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 */

// Hidden C++ exception states: #wind=3
HRESULT __fastcall DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded(wchar_t *packageFullName)
{
  unsigned int PackageStatus; // eax
  HRESULT v3; // eax
  Microsoft::WRL::Details::Dummy v4; // r8
  HRESULT v5; // ebx
  unsigned int v6; // edx
  Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> *ptr; // rbx
  __int64 v8; // rax
  Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> packageManager; // [rsp+28h] [rbp-19h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> > instance; // [rsp+30h] [rbp-11h] BYREF
  wchar_t *strRef; // [rsp+38h] [rbp-9h] BYREF
  Microsoft::WRL::Wrappers::HStringReference strActivatableClassId; // [rsp+40h] [rbp-1h] BYREF
  HSTRING__ *activatableClassId; // [rsp+60h] [rbp+1Fh]
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+68h] [rbp+27h] BYREF
  void *retaddr; // [rsp+A0h] [rbp+5Fh]

  strActivatableClassId.header_.Reserved.Reserved1 = (void *)-2LL;
  strRef = packageFullName;
  if ( !packageFullName )
    return 0;
  LODWORD(packageManager.ptr_) = 0;
  PackageStatus = GetPackageStatus(packageFullName, &packageManager);
  if ( PackageStatus )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             0x209u,
             "shell\\twinui\\centennial\\centennialactivation.cpp",
             (const char *)PackageStatus);
  if ( ((__int64)packageManager.ptr_ & 0x20000) == 0 )
    return 0;
  instance.ptr_ = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&strActivatableClassId.header_.Reserved.Reserved2[8],
    RuntimeClass_Windows_Management_Deployment_Internal_PackageManagerInternal,
    0x3Eu,
    0x3Du);
  v3 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
         activatableClassId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> >)&instance);
  v5 = v3;
  if ( v3 >= 0 )
  {
    ptr = instance.ptr_;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const wchar_t **)&strRef, v4);
    v3 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> *, _QWORD))ptr->ptr_[43].__vftable)(
           ptr,
           *(_QWORD *)(v8 + 24));
    v5 = v3;
    if ( v3 >= 0 )
    {
      v5 = 0;
      goto LABEL_12;
    }
    v6 = 528;
  }
  else
  {
    v6 = 526;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\centennial\\centennialactivation.cpp", v3);
LABEL_12:
  activatableClassId = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&instance);
  return v5;
}
