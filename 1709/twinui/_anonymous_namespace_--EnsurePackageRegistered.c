/*
 * XREFs of _anonymous_namespace_::EnsurePackageRegistered @ 0x18039D80C
 * Callers:
 *     _anonymous_namespace_::EnsureQuickNoteTakingAppPackageRegistered @ 0x18039DA60 (_anonymous_namespace_--EnsureQuickNoteTakingAppPackageRegistered.c)
 *     _anonymous_namespace_::EnsureScreenClipAppPackageRegistered @ 0x18039DB50 (_anonymous_namespace_--EnsureScreenClipAppPackageRegistered.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18007A284 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801D86F8 (--$ActivateInstance@V-$ComPtr@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@.c)
 *     _anonymous_namespace_::PackageFullNameFromPackageFamilyName @ 0x18039E6C8 (_anonymous_namespace_--PackageFullNameFromPackageFamilyName.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x18039FA2C (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall anonymous_namespace_::EnsurePackageRegistered(wchar_t *packageFamilyName)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  unsigned int PackageStatusForUser; // eax
  HRESULT v5; // eax
  Microsoft::WRL::Details::Dummy v6; // r8
  HRESULT v7; // eax
  unsigned int v8; // ecx
  Windows::Foundation::IAsyncOperationProgressHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *v9; // r8
  Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *v10; // r9
  unsigned int v11; // edx
  Windows::Management::Deployment::Internal::IPackageManagerInternal *ptr; // rcx
  Windows::Management::Deployment::Internal::IPackageManagerInternal *v13; // rcx
  Windows::Management::Deployment::IDeploymentResult **v15; // [rsp+28h] [rbp-39h]
  Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> packageManager; // [rsp+38h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > packageFullName; // [rsp+40h] [rbp-21h] BYREF
  __int64 v18; // [rsp+58h] [rbp-9h]
  wchar_t *strRef; // [rsp+60h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference activatableClassId; // [rsp+68h] [rbp+7h] BYREF
  Microsoft::WRL::Wrappers::HStringReference packageFamilyNameHString; // [rsp+88h] [rbp+27h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+47h]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  activatableClassId.header_.Reserved.Reserved1 = (void *)-2LL;
  strRef = packageFamilyName;
  packageFullName._cchStringData = 0LL;
  packageFullName._cchStringDataCapacity = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFullName._cchStringData);
  packageFullName._cchStringDataCapacity = -1LL;
  v18 = -1LL;
  v2 = anonymous_namespace_::PackageFullNameFromPackageFamilyName(
         packageFamilyName,
         (wchar_t **)&packageFullName._cchStringData);
  v3 = v2;
  if ( v2 == -2144927148 )
  {
LABEL_9:
    packageFullName._pszStringData = 0LL;
    packageFamilyNameHString.header_.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&activatableClassId.header_.Reserved.Reserved2[8],
      RuntimeClass_Windows_Management_Deployment_Internal_PackageManagerInternal,
      0x3Eu,
      0x3Du);
    v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal>>(
           (HSTRING__ *)packageFamilyNameHString.header_.Reserved.Reserved1,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> >)&packageFullName);
    v3 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x85u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v5);
LABEL_17:
      packageFamilyNameHString.header_.Reserved.Reserved1 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFullName);
      goto LABEL_22;
    }
    packageManager.ptr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&packageFamilyNameHString.header_.Reserved.Reserved2[8],
      (const wchar_t **)&strRef,
      v6);
    v7 = (*(__int64 (__fastcall **)(wchar_t *, __int64, Microsoft::WRL::ComPtr<Windows::Management::Deployment::Internal::IPackageManagerInternal> *))(*(_QWORD *)packageFullName._pszStringData + 256LL))(
           packageFullName._pszStringData,
           v22,
           &packageManager);
    v3 = v7;
    if ( v7 < 0 )
    {
      v11 = 139;
      goto LABEL_15;
    }
    v7 = Windows::Management::Deployment::WaitForDeploymentOperation(
           v8,
           (Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *)packageManager.ptr_,
           v9,
           v10,
           v15);
    v3 = v7;
    if ( v7 < 0 )
    {
      v11 = 140;
LABEL_15:
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v11, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v7);
      v22 = 0LL;
      ptr = packageManager.ptr_;
      if ( packageManager.ptr_ )
      {
        packageManager.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_17;
    }
    v22 = 0LL;
    v13 = packageManager.ptr_;
    if ( packageManager.ptr_ )
    {
      packageManager.ptr_ = 0LL;
      v13->Release(v13);
    }
    packageFamilyNameHString.header_.Reserved.Reserved1 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&packageFullName);
LABEL_21:
    v3 = 0;
    goto LABEL_22;
  }
  if ( v2 >= 0 )
  {
    LODWORD(packageManager.ptr_) = 0;
    PackageStatusForUser = GetPackageStatusForUser(0LL, packageFullName._cchStringData, &packageManager);
    if ( PackageStatusForUser != 1168 )
    {
      if ( PackageStatusForUser )
      {
        v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               0x7Eu,
               "shell\\twinui\\clicknote\\lib\\clicknote.cpp",
               (const char *)PackageStatusForUser);
        goto LABEL_22;
      }
      if ( ((__int64)packageManager.ptr_ & 0x800) == 0 )
        goto LABEL_21;
    }
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x72u, "shell\\twinui\\clicknote\\lib\\clicknote.cpp", v2);
LABEL_22:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&packageFullName._cchStringData);
  return v3;
}
