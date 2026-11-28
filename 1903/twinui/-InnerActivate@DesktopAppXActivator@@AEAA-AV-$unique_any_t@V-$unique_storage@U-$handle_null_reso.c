/*
 * XREFs of ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684
 * Callers:
 *     ?ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z @ 0x18018F370 (-ActivateWithOptionsAndArgs@DesktopAppXActivator@@UEAAJPEBG00KKPEAUIInspectable@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z @ 0x18008A330 (-SetSite@CWRLObjectWithGITSite@@UEAAJPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     IsBeginAcquireStoreLicenseForPackageActivationPresent @ 0x1800B52EC (IsBeginAcquireStoreLicenseForPackageActivationPresent.c)
 *     ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x1800B9028 (--$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$.c)
 *     CentennialActivationRemovePIIfromFilePath @ 0x1800B9470 (CentennialActivationRemovePIIfromFilePath.c)
 *     ?EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1800B94CC (-EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 *     ?__private_IsEnabled@?$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@@SA_NXZ @ 0x1800B9EC4 (-__private_IsEnabled@-$Feature@U__WilFeatureTraits_Feature_Servicing_9c_27027240@@@wil@@SA_NXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z @ 0x180112E8C (-GetRawBuffer@HString@Wrappers@WRL@Microsoft@@QEBAPEBGPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18014EFD4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801860C8 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CentennialElevation@PEBG@Activation@DesktopAppXProvider@@QEAAX$$QEAPEBG@Z @ 0x18018E254 (--$CentennialElevation@PEBG@Activation@DesktopAppXProvider@@QEAAX$$QEAPEBG@Z.c)
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18018EA00 (--0-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18018EDE0 (--1-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??1Activation@DesktopAppXProvider@@QEAA@XZ @ 0x18018EFC8 (--1Activation@DesktopAppXProvider@@QEAA@XZ.c)
 *     ??C?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ @ 0x18018F20C (--C-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@QEBAPEAVApplicationIdentityInfo@@XZ.c)
 *     ?Create@ApplicationIdentityInfo@@SA?AV?$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHSTRING__@@KKPEAUIInspectable@@@Z @ 0x18018F688 (-Create@ApplicationIdentityInfo@@SA-AV-$ComPtr@VApplicationIdentityInfo@@@WRL@Microsoft@@PEAUHST.c)
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18018FAC4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?GetProcessPath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@PEBG@Z @ 0x180190350 (-GetProcessPath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@PEBG@Z.c)
 *     ?GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ @ 0x180190588 (-GetTargetMonitorFromSite@DesktopAppXActivator@@AEAAPEAUHMONITOR__@@XZ.c)
 *     ?PackageFullName@ApplicationIdentityInfo@@QEBAAEBVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801913AC (-PackageFullName@ApplicationIdentityInfo@@QEBAAEBVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UIApplicationIdentityInfo@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180191670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_180191670.c)
 *     ?StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ @ 0x180191810 (-StartActivity@ActivationShellExec@DesktopAppXProvider@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180191C14 (-Stop@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z @ 0x180192880 (-TriggerAppInstallerUpdateIfNeeded@DesktopAppXActivator@@CAJPEBG@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=12
wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *__fastcall DesktopAppXActivator::InnerActivate(
        DesktopAppXActivator *this,
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *result,
        HSTRING aumid,
        wchar_t *executable,
        const wchar_t *arguments,
        unsigned int options,
        unsigned int parentProcessId,
        IInspectable *activatedEventArgs,
        DesktopAppXProvider::Activation *activationActivity)
{
  ApplicationIdentityInfo *ptr; // rsi
  PCWSTR RawBuffer; // rax
  int v14; // eax
  HMONITOR__ *TargetMonitorFromSite; // rax
  unsigned int fMask; // ecx
  DWORD CurrentProcessId; // eax
  BOOL v18; // eax
  void *v19; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>_vtbl *v20; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> *v21; // rax
  HRESULT v22; // eax
  void *v23; // rcx
  bool v24; // r8
  BOOL v25; // ebx
  DWORD v26; // eax
  HRESULT v27; // edx
  PCWSTR v28; // rax
  HRESULT HaveElevationCapability; // eax
  void *v30; // rcx
  BOOL v31; // ebx
  bool v32; // cl
  const wchar_t *v33; // rax
  HRESULT updated; // eax
  ApplicationIdentityInfo *v35; // rcx
  ApplicationIdentityInfo *v37; // rax
  Microsoft::WRL::Wrappers::HString *v38; // rax
  Windows::Internal::StateRepository::IPackageFamilyStatics *v39; // rax
  DesktopAppXActivator *v40; // rcx
  Microsoft::WRL::Details::Dummy v41; // r8
  Microsoft::WRL::ComPtr<ApplicationIdentityInfo> identity; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int lastError; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+3Ch] [rbp-C4h]
  int hasElevationCapability; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int sessionId; // [rsp+44h] [rbp-BCh] BYREF
  int shellExecuteError; // [rsp+48h] [rbp-B8h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> > pp; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::Wrappers::HString processPath; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t *v50; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t *packageRelativeExecutable; // [rsp+68h] [rbp-98h] BYREF
  wchar_t *packageFullName; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v53; // [rsp+78h] [rbp-88h]
  wchar_t *v54; // [rsp+80h] [rbp-80h] BYREF
  HSTRING string; // [rsp+88h] [rbp-78h]
  wchar_t *applicationUserModelId; // [rsp+90h] [rbp-70h] BYREF
  wil::details::ScopeExitFn<<lambda_417d27faad704ea3330bf3274b043c9c> > rundownLicensing; // [rsp+98h] [rbp-68h]
  _SHELLEXECUTEINFOW sei; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v59; // [rsp+130h] [rbp+30h]
  DesktopAppXActivator *v60; // [rsp+138h] [rbp+38h]
  ApplicationIdentityInfo *v61; // [rsp+140h] [rbp+40h]
  __int64 v62; // [rsp+148h] [rbp+48h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > *v63; // [rsp+150h] [rbp+50h]
  DesktopAppXProvider::Activation *v64; // [rsp+158h] [rbp+58h]
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> v65; // [rsp+160h] [rbp+60h] BYREF
  void *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v62 = -2LL;
  string = aumid;
  v63 = result;
  v53 = arguments;
  v64 = activationActivity;
  v44 = 0;
  ApplicationIdentityInfo::Create(&identity, aumid, options, parentProcessId, activatedEventArgs);
  ApplicationIdentityInfo::GetProcessPath(identity.ptr_, &processPath, executable);
  memset_0(&sei, 0, sizeof(sei));
  sei.cbSize = 112;
  sei.nShow = 5;
  if ( (options & 1) != 0 && (options & 0x18) == 0 )
  {
    packageFullName = (wchar_t *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&identity.ptr_->m_packageFullName, 0LL);
    DesktopAppXProvider::Activation::CentennialElevation<unsigned short const *>(
      activationActivity,
      (const wchar_t **)&packageFullName);
    sei.lpVerb = L"runas";
  }
  v59 = options;
  v60 = this;
  ptr = identity.ptr_;
  v61 = identity.ptr_;
  if ( identity.ptr_ )
    _InterlockedIncrement(&identity.ptr_->refcount_);
  rundownLicensing.m_exitFunctor.options = options;
  rundownLicensing.m_exitFunctor.__this = this;
  rundownLicensing.m_exitFunctor.identity.ptr_ = ptr;
  v61 = 0LL;
  rundownLicensing.m_shouldRun = 1;
  if ( IsBeginAcquireStoreLicenseForPackageActivationPresent() )
  {
    if ( (options & 0x18) == 0 )
    {
      RawBuffer = Microsoft::WRL::Wrappers::HString::GetRawBuffer(&identity.ptr_->m_packageFullName, 0LL);
      v14 = BeginAcquireStoreLicenseForPackageActivation(RawBuffer, 1LL, 0LL);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          0x1A5u,
          "shell\\twinui\\centennial\\centennialactivation.cpp",
          (const char *)(unsigned int)v14);
    }
  }
  sei.fMask |= 0x8800040u;
  sei.lpFile = Microsoft::WRL::Wrappers::HString::GetRawBuffer(&processPath, 0LL);
  sei.lpParameters = v53;
  TargetMonitorFromSite = DesktopAppXActivator::GetTargetMonitorFromSite(this);
  fMask = sei.fMask;
  if ( TargetMonitorFromSite )
  {
    fMask = sei.fMask | 0x200000;
    sei.fMask |= 0x200000u;
    sei.hIcon = TargetMonitorFromSite;
  }
  if ( (options & 0x20) != 0 )
  {
    sei.fMask = fMask | 0x400;
  }
  else
  {
    CurrentProcessId = GetCurrentProcessId();
    v18 = ProcessIdToSessionId(CurrentProcessId, &sessionId);
    v19 = retaddr;
    if ( !v18 )
    {
LABEL_41:
      wil::details::in1diag3::_Throw_GetLastError(v19, 0x1C0u, "shell\\twinui\\centennial\\centennialactivation.cpp");
      goto LABEL_42;
    }
    if ( !sessionId )
      sei.fMask |= 0x400u;
  }
  pp.ptr_ = 0LL;
  v20 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IDesktopAppXActivator,CWRLObjectWithGITSite,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>::Microsoft::WRL::Details::Selector<CWRLObjectWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase> >::CWRLObjectWithGITSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectWithSite>::IObjectWithSite::IUnknown::__vftable;
  v21 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&pp);
  v20->GetSite(
    &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,Microsoft::WRL::FtmBase>,
    &GUID_00000000_0000_0000_c000_000000000046,
    (void **)&v21->ptr_);
  v44 = 2;
  v22 = CWRLObjectWithGITSite::SetSite(identity.ptr_, (IUnknown *)pp.ptr_);
  v23 = retaddr;
  if ( v22 < 0 )
  {
LABEL_42:
    wil::details::in1diag3::Throw_Hr(v23, 0x1C9u, "shell\\twinui\\centennial\\centennialactivation.cpp", v22);
LABEL_43:
    wil::details::in1diag3::Throw_Hr(
      v30,
      0x1D6u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      HaveElevationCapability);
    __debugbreak();
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&pp);
  sei.hInstApp = (HINSTANCE__ *)identity.ptr_;
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v65,
    "ActivationShellExec",
    v24);
  v65.__vftable = (wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  DesktopAppXProvider::ActivationShellExec::StartActivity((DesktopAppXProvider::ActivationShellExec *)&v65);
  v25 = ShellExecuteExW(&sei);
  v26 = GetLastError();
  lastError = v26;
  if ( v25 )
    goto LABEL_26;
  if ( v26 != 740 || !_wcsicmp(sei.lpVerb, L"runas") )
    goto LABEL_34;
  hasElevationCapability = 0;
  v28 = Microsoft::WRL::Wrappers::HString::GetRawBuffer(&identity.ptr_->m_packageFullName, 0LL);
  HaveElevationCapability = DoesPackageHaveElevationCapability(v28, &hasElevationCapability);
  v30 = retaddr;
  if ( HaveElevationCapability < 0 )
    goto LABEL_43;
  if ( !hasElevationCapability )
    goto LABEL_34;
  v54 = (wchar_t *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(&identity.ptr_->m_packageFullName, 0LL);
  DesktopAppXProvider::Activation::CentennialElevation<unsigned short const *>(
    activationActivity,
    (const wchar_t **)&v54);
  sei.lpVerb = L"runas";
  sei.hInstApp = (HINSTANCE__ *)identity.ptr_;
  v31 = ShellExecuteExW(&sei);
  if ( wil::Feature<__WilFeatureTraits_Feature_Servicing_9c_27027240>::__private_IsEnabled(v32) )
    lastError = GetLastError();
  if ( !v31 )
  {
LABEL_34:
    if ( sei.lpFile )
      v50 = CentennialActivationRemovePIIfromFilePath(sei.lpFile);
    else
      v50 = (wchar_t *)pszStatus;
    shellExecuteError = (int)sei.hInstApp;
    if ( executable )
      packageRelativeExecutable = CentennialActivationRemovePIIfromFilePath(executable);
    else
      packageRelativeExecutable = (wchar_t *)pszStatus;
    applicationUserModelId = (wchar_t *)WindowsGetStringRawBuffer(string, 0LL);
    DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int,unsigned long &,unsigned short const *>(
      (const wchar_t **)&applicationUserModelId,
      (const wchar_t **)&packageRelativeExecutable,
      &shellExecuteError,
      &lastError,
      (const wchar_t **)&v50);
    v37 = Microsoft::WRL::ComPtr<ApplicationIdentityInfo>::operator->(&identity);
    v38 = (Microsoft::WRL::Wrappers::HString *)ApplicationIdentityInfo::PackageFullName(v37);
    v39 = (Windows::Internal::StateRepository::IPackageFamilyStatics *)Microsoft::WRL::Wrappers::HString::GetRawBuffer(
                                                                         v38,
                                                                         0LL);
    DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked(v40, v39, v41);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      0x1F6u,
      "shell\\twinui\\centennial\\centennialactivation.cpp",
      (const char *)lastError);
    goto LABEL_41;
  }
LABEL_26:
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v65, v27);
  rundownLicensing.m_shouldRun = 0;
  v65.__vftable = (wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)DesktopAppXProvider::ActivationShellExec::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v65);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(&v65);
  if ( (options & 0x18) == 0 )
  {
    v33 = Microsoft::WRL::Wrappers::HString::GetRawBuffer(&identity.ptr_->m_packageFullName, 0LL);
    updated = DesktopAppXActivator::TriggerAppInstallerUpdateIfNeeded(v33);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x1FFu, "shell\\twinui\\centennial\\centennialactivation.cpp", updated);
  }
  result->m_ptr = sei.hProcess;
  v44 = 3;
  if ( ptr )
  {
    rundownLicensing.m_exitFunctor.identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(ptr);
  }
  WindowsDeleteString(processPath.hstr_);
  processPath.hstr_ = 0LL;
  v35 = identity.ptr_;
  if ( identity.ptr_ )
  {
    identity.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,IApplicationIdentityInfo,Microsoft::WRL::FtmBase>::Release(v35);
  }
  DesktopAppXProvider::Activation::~Activation(activationActivity);
  return result;
}
