/*
 * XREFs of ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800B8F0C (--$ActivateInstance@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@@wil@@YA-AV.c)
 *     ??$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageFamilyStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800B9190 (--$GetActivationFactory@UIPackageFamilyStatics@StateRepository@Internal@Windows@@@wil@@YA-AV-$co.c)
 *     ??$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YA?AV?$com_ptr_t@UIPackageStatics@StateRepository@Internal@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800B9298 (--$GetActivationFactory@UIPackageStatics@StateRepository@Internal@Windows@@@wil@@YA-AV-$com_ptr_.c)
 *     ?IsServiceRunning@DesktopAppXActivator@@AEAA_NPEBG@Z @ 0x1800B9CF4 (-IsServiceRunning@DesktopAppXActivator@@AEAA_NPEBG@Z.c)
 *     ?end@?$vector_range@U?$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA?AVvector_iterator@12@XZ @ 0x1800B9EEC (-end@-$vector_range@U-$IVectorView@PEAVPackage@StateRepository@Internal@Windows@@@Collections@Fo.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014EFD4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU?$IAsyncOperationWithProgress@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@Foundation@3@PEAU?$IAsyncOperationProgressHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAU?$IAsyncOperationWithProgressCompletedHandler@PEAVDeploymentResult@Deployment@Management@Windows@@UDeploymentProgress@234@@53@PEAPEAUIDeploymentResult@123@@Z @ 0x1801929D8 (-WaitForDeploymentOperation@Deployment@Management@Windows@@YAJKPEAU-$IAsyncOperationWithProgress.c)
 */

// Hidden C++ exception states: #wind=13
void __fastcall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked(
        DesktopAppXActivator *this,
        Windows::Internal::StateRepository::IPackageFamilyStatics *packageFullName,
        Microsoft::WRL::Details::Dummy a3)
{
  Windows::Internal::StateRepository::IPackageStatics *m_ptr; // rdi
  Microsoft::WRL::Details::Dummy v4; // r8
  __int64 v5; // rax
  __int64 v6; // rbx
  HRESULT v7; // eax
  HRESULT v8; // eax
  DesktopAppXActivator *v9; // rcx
  const wchar_t *v10; // rdx
  DesktopAppXActivator *v11; // rcx
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::Internal::StateRepository::IPackageFamilyStatics *v13; // rbx
  Microsoft::WRL::Details::Dummy v14; // r8
  __int64 v15; // rax
  HRESULT v16; // eax
  DesktopAppXActivator *v17; // rcx
  HRESULT v18; // eax
  DesktopAppXActivator *v19; // rcx
  unsigned int i; // eax
  HRESULT v21; // eax
  DesktopAppXActivator *v22; // rcx
  HRESULT v23; // eax
  DesktopAppXActivator *v24; // rcx
  Windows::Internal::StateRepository::IPackage *ptr; // rbx
  HRESULT v26; // eax
  DesktopAppXActivator *v27; // rcx
  PCWSTR StringRawBuffer; // rax
  unsigned int PackageStatus; // eax
  const wchar_t *v30; // rdx
  Microsoft::WRL::Details::Dummy v31; // r8
  DesktopAppXActivator *v32; // rcx
  HRESULT UserContext; // eax
  Microsoft::WRL::Details::Dummy v34; // r8
  DesktopAppXActivator *v35; // rcx
  Windows::Management::Deployment::Internal::IPackageManagerInternal *v36; // rbx
  __int64 v37; // rax
  HRESULT v38; // eax
  Windows::Foundation::IAsyncOperationProgressHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *v39; // r8
  Windows::Foundation::IAsyncOperationWithProgressCompletedHandler<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *v40; // r9
  DesktopAppXActivator *v41; // rcx
  HRESULT v42; // eax
  DesktopAppXActivator *v43; // rcx
  Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> *v44; // rcx
  Windows::Management::Deployment::IDeploymentResult **completedHandler; // [rsp+20h] [rbp-D8h]
  unsigned __int8 isMsixvc[8]; // [rsp+40h] [rbp-B8h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationWithProgress<Windows::Management::Deployment::DeploymentResult *,Windows::Management::Deployment::DeploymentProgress> > deploymentOperation; // [rsp+48h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString gsPackageFullName; // [rsp+50h] [rbp-A8h] BYREF
  unsigned int gsPackageStatus; // [rsp+58h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackage> package; // [rsp+60h] [rbp-98h] BYREF
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy> packageManager; // [rsp+68h] [rbp-90h] BYREF
  wil::com_ptr_t<Windows::Internal::StateRepository::IPackageFamilyStatics,wil::err_exception_policy> gsPackageFamilyStatics; // [rsp+70h] [rbp-88h] BYREF
  wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator v53; // [rsp+78h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *> > gsPackages; // [rsp+90h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackageFamily> gsPackageFamily; // [rsp+98h] [rbp-60h] BYREF
  wil::com_ptr_t<Windows::Internal::StateRepository::IPackageStatics,wil::err_exception_policy> packageStatics; // [rsp+A0h] [rbp-58h] BYREF
  const wchar_t *gsPackageFamilyName; // [rsp+A8h] [rbp-50h] BYREF
  unsigned __int64 userContextToken[2]; // [rsp+B0h] [rbp-48h] BYREF
  wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::vector_iterator result; // [rsp+C0h] [rbp-38h] BYREF
  DesktopAppXActivator *retaddr; // [rsp+F8h] [rbp+0h]

  userContextToken[1] = -2LL;
  try
  {
    gsPackageFamilyStatics.m_ptr = packageFullName;
    wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageStatics>(
      &packageStatics,
      (const wchar_t *)packageFullName,
      a3);
    package.ptr_ = 0LL;
    m_ptr = packageStatics.m_ptr;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&result,
      (const wchar_t **)&gsPackageFamilyStatics,
      v4);
    v6 = v5;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
    v7 = m_ptr->GetByPackageFullName(m_ptr, *(HSTRING__ **)(v6 + 24), &package.ptr_);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x149u, "shell\\twinui\\centennial\\centennialactivation.cpp", v7);
    }
    else
    {
      isMsixvc[0] = 0;
      v8 = package.ptr_->get_IsMsixvc(package.ptr_, isMsixvc);
      v9 = retaddr;
      if ( v8 >= 0 )
      {
        if ( !isMsixvc[0]
          || DesktopAppXActivator::IsServiceRunning(retaddr, L"GamingServices")
          && DesktopAppXActivator::IsServiceRunning(v11, L"GamingServicesNet") )
        {
LABEL_28:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&package);
          if ( packageStatics.m_ptr )
            packageStatics.m_ptr->Release(packageStatics.m_ptr);
          return;
        }
        gsPackageFamilyName = L"Microsoft.GamingServices_8wekyb3d8bbwe";
        wil::GetActivationFactory<Windows::Internal::StateRepository::IPackageFamilyStatics>(
          &gsPackageFamilyStatics,
          v10,
          v12);
        gsPackageFamily.ptr_ = 0LL;
        v13 = gsPackageFamilyStatics.m_ptr;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&result,
          &gsPackageFamilyName,
          v14);
        v16 = v13->GetByPackageFamilyName(v13, *(HSTRING__ **)(v15 + 24), &gsPackageFamily.ptr_);
        v17 = retaddr;
        if ( v16 >= 0 )
        {
          gsPackages.ptr_ = 0LL;
          v18 = packageStatics.m_ptr->FindByPackageFamily(
                  packageStatics.m_ptr,
                  gsPackageFamily.ptr_,
                  (Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *> **)&gsPackages);
          v19 = retaddr;
          if ( v18 >= 0 )
          {
            gsPackageFullName.hstr_ = 0LL;
            packageManager.m_ptr = (Windows::Management::Deployment::Internal::IPackageManagerInternal *)gsPackages.ptr_;
            v53.m_v = gsPackages.ptr_;
            v53.m_i = 0;
            v53.m_element.ptr_ = 0LL;
            wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy>::end(
              (wil::vector_range<Windows::Foundation::Collections::IVectorView<Windows::Internal::StateRepository::Package *>,wil::err_exception_policy> *)&packageManager,
              &result);
            for ( i = v53.m_i; ; i = ++v53.m_i )
            {
              if ( i == result.m_i )
                goto LABEL_17;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v53.m_element);
              v21 = v53.m_v->GetAt(v53.m_v, v53.m_i, (Windows::Internal::StateRepository::IPackage **)&v53.m_element);
              v22 = retaddr;
              if ( v21 < 0 )
                goto LABEL_34;
              v23 = v53.m_element.ptr_->get_PackageType(
                      v53.m_element.ptr_,
                      (Windows::Internal::StateRepository::PackageType *)&deploymentOperation);
              v24 = retaddr;
              if ( v23 < 0 )
                goto LABEL_35;
              if ( LODWORD(deploymentOperation.ptr_) == 1 )
                break;
            }
            ptr = v53.m_element.ptr_;
            WindowsDeleteString(gsPackageFullName.hstr_);
            gsPackageFullName.hstr_ = 0LL;
            v26 = ptr->get_PackageFullName(ptr, &gsPackageFullName.hstr_);
            v27 = retaddr;
            if ( v26 >= 0 )
            {
LABEL_17:
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result.m_element);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v53.m_element);
              gsPackageStatus = 0;
              StringRawBuffer = WindowsGetStringRawBuffer(gsPackageFullName.hstr_, 0LL);
              PackageStatus = GetPackageStatus(StringRawBuffer, &gsPackageStatus);
              v32 = retaddr;
              if ( !PackageStatus )
              {
                if ( (gsPackageStatus & 0x400000) == 0 )
                {
LABEL_26:
                  WindowsDeleteString(gsPackageFullName.hstr_);
                  gsPackageFullName.hstr_ = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gsPackages);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&gsPackageFamily);
                  if ( gsPackageFamilyStatics.m_ptr )
                    gsPackageFamilyStatics.m_ptr->Release(gsPackageFamilyStatics.m_ptr);
                  goto LABEL_28;
                }
                wil::ActivateInstance<Windows::Management::Deployment::Internal::IPackageManagerInternal>(
                  &packageManager,
                  v30,
                  v31);
                deploymentOperation.ptr_ = 0LL;
                userContextToken[0] = 0LL;
                UserContext = UMgrQueryUserContext(0LL, userContextToken);
                v35 = retaddr;
                if ( UserContext >= 0 )
                {
                  v36 = packageManager.m_ptr;
                  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                    (Microsoft::WRL::Wrappers::HStringReference *)&result,
                    &gsPackageFamilyName,
                    v34);
                  LODWORD(completedHandler) = 3;
                  v38 = ((__int64 (__fastcall *)(Windows::Management::Deployment::Internal::IPackageManagerInternal *, _QWORD, unsigned __int64, _QWORD))v36->EnsurePackageIsRegisteredByFamilyNameForUserWithOptionsAsync)(
                          v36,
                          *(_QWORD *)(v37 + 24),
                          userContextToken[0],
                          0LL);
                  v41 = retaddr;
                  if ( v38 >= 0 )
                  {
                    v42 = Windows::Management::Deployment::WaitForDeploymentOperation(
                            (unsigned int)retaddr,
                            deploymentOperation.ptr_,
                            v39,
                            v40,
                            completedHandler);
                    v43 = retaddr;
                    if ( v42 >= 0 )
                    {
                      v44 = deploymentOperation.ptr_;
                      if ( deploymentOperation.ptr_ )
                      {
                        deploymentOperation.ptr_ = 0LL;
                        v44->Release(v44);
                      }
                      if ( packageManager.m_ptr )
                        packageManager.m_ptr->Release(packageManager.m_ptr);
                      goto LABEL_26;
                    }
LABEL_40:
                    wil::details::in1diag3::Throw_Hr(
                      v43,
                      0x17Du,
                      "shell\\twinui\\centennial\\centennialactivation.cpp",
                      v42);
                    JUMPOUT(0x1800B9A51LL);
                  }
LABEL_39:
                  wil::details::in1diag3::Throw_Hr(
                    v41,
                    0x17Bu,
                    "shell\\twinui\\centennial\\centennialactivation.cpp",
                    v38);
                  goto LABEL_40;
                }
LABEL_38:
                wil::details::in1diag3::Throw_Hr(
                  v35,
                  0x172u,
                  "shell\\twinui\\centennial\\centennialactivation.cpp",
                  UserContext);
                goto LABEL_39;
              }
LABEL_37:
              wil::details::in1diag3::Throw_Win32(
                v32,
                0x16Bu,
                "shell\\twinui\\centennial\\centennialactivation.cpp",
                PackageStatus);
              goto LABEL_38;
            }
LABEL_36:
            wil::details::in1diag3::Throw_Hr(v27, 0x163u, "shell\\twinui\\centennial\\centennialactivation.cpp", v26);
            goto LABEL_37;
          }
LABEL_33:
          wil::details::in1diag3::Throw_Hr(v19, 0x158u, "shell\\twinui\\centennial\\centennialactivation.cpp", v18);
LABEL_34:
          wil::details::in1diag3::Throw_Hr(
            v22,
            0x152Du,
            "internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
            v21);
LABEL_35:
          wil::details::in1diag3::Throw_Hr(v24, 0x15Eu, "shell\\twinui\\centennial\\centennialactivation.cpp", v23);
          goto LABEL_36;
        }
LABEL_32:
        wil::details::in1diag3::Throw_Hr(v17, 0x156u, "shell\\twinui\\centennial\\centennialactivation.cpp", v16);
        goto LABEL_33;
      }
    }
    wil::details::in1diag3::Throw_Hr(v9, 0x14Bu, "shell\\twinui\\centennial\\centennialactivation.cpp", v8);
    goto LABEL_32;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, 0x181u, "shell\\twinui\\centennial\\centennialactivation.cpp");
  }
}
