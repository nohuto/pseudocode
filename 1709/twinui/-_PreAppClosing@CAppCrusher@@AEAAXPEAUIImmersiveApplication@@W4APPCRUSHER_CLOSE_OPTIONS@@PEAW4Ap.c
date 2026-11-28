/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x1800134A0
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180013B00 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 * Callees:
 *     ?HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJECTION_RESULT@@@Z @ 0x18000B660 (-HandleClosingProjectionApp@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAW4CLOSE_PROJE.c)
 *     ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18000BE70 (-IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18000F588 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18006041C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180092768 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x180092838 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::_PreAppClosing(
        CAppCrusher *this,
        IImmersiveApplication *pApp,
        APPCRUSHER_CLOSE_OPTIONS pCloseResult,
        AppCrusherCloseResult *pfWasClosedAsMultiView,
        bool *pApp_0)
{
  CLOSE_PROJECTION_RESULT *p_closeProjectionResult; // r8
  HRESULT (__fastcall *HandleClosingProjectionApp)(IProjectionManager *, IImmersiveApplication *, CLOSE_PROJECTION_RESULT *); // rax
  IImmersiveApplicationArrayService *ptr; // rbx
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v12; // rbx
  __int64 v13; // rax
  HSTRING__ *v14; // rdx
  __int64 (__fastcall *IsRegisteredApp)(CShellExperienceDispatcher *, HSTRING__ *, bool *); // rax
  int v16; // eax
  unsigned __int8 isShellExperienceApp[8]; // [rsp+20h] [rbp-E0h] BYREF
  IImmersiveApplication *v18; // [rsp+28h] [rbp-D8h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spApplicationArray; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spExperienceDispatcher; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spArrayService; // [rsp+40h] [rbp-C0h] BYREF
  Microsoft::WRL::ComPtr<IProjectionManager> spProjectionManager; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int cApps; // [rsp+50h] [rbp-B0h] BYREF
  AppCrusherCloseResult *v24; // [rsp+58h] [rbp-A8h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::IFunctor functor; // [rsp+78h] [rbp-88h] BYREF
  _QWORD *v27; // [rsp+80h] [rbp-80h]
  _QWORD v28[4]; // [rsp+88h] [rbp-78h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+A8h] [rbp-58h] BYREF
  wil::details::FeatureFunctorHost v30; // [rsp+C8h] [rbp-38h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v31; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+148h] [rbp+48h]

  v18 = pApp;
  v24 = pfWasClosedAsMultiView;
  *pfWasClosedAsMultiView = Terminate;
  *pApp_0 = 0;
  spProjectionManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionManager);
  if ( IUnknown_QueryService(
         this->_spunkSite.ptr_,
         &IID_IProjectionManager,
         &GUID_d9cd01a5_a926_412d_a6cd_c3b51c2a9bc8,
         (void **)&spProjectionManager.ptr_) >= 0 )
  {
    p_closeProjectionResult = &this->_closeProjectionResult;
    HandleClosingProjectionApp = spProjectionManager.ptr_->HandleClosingProjectionApp;
    if ( (char *)HandleClosingProjectionApp == (char *)CProjectionManager::HandleClosingProjectionApp )
      CProjectionManager::HandleClosingProjectionApp(
        (CProjectionManager *)spProjectionManager.ptr_,
        v18,
        p_closeProjectionResult);
    else
      HandleClosingProjectionApp(spProjectionManager.ptr_, v18, p_closeProjectionResult);
  }
  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  if ( v18->GetApplicationId(v18, (wchar_t **)&spszAppId) >= 0 )
  {
    spArrayService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spArrayService);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (void **)&spArrayService.ptr_) >= 0 )
    {
      ptr = spArrayService.ptr_;
      spApplicationArray.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
      if ( ptr->GetAllApplicationsByAppID(ptr, spszAppId._pszStringData, &spApplicationArray.ptr_) >= 0
        && spApplicationArray.ptr_->GetCount(spApplicationArray.ptr_, &cApps) >= 0
        && cApps > 1 )
      {
        *v24 = Close;
        *pApp_0 = 1;
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
    }
    spExperienceDispatcher.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
           &GUID_69bb2711_c5f2_41da_8d6d_448a336a24c5,
           (void **)&spExperienceDispatcher.ptr_) >= 0 )
    {
      v12 = spExperienceDispatcher.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v31,
        &spszAppId,
        (Microsoft::WRL::Details::Dummy)v11);
      v14 = *(HSTRING__ **)(v13 + 24);
      IsRegisteredApp = (__int64 (__fastcall *)(CShellExperienceDispatcher *, HSTRING__ *, bool *))v12->IsRegisteredApp;
      v16 = IsRegisteredApp == CShellExperienceDispatcher::IsRegisteredApp
          ? CShellExperienceDispatcher::IsRegisteredApp(
              (CShellExperienceDispatcher *)v12,
              v14,
              (bool *)isShellExperienceApp)
          : IsRegisteredApp((CShellExperienceDispatcher *)v12, v14, (bool *)isShellExperienceApp);
      if ( v16 >= 0 && isShellExperienceApp[0] )
      {
        *v24 = Close;
        v18->SetGhostVisualStyle(v18, GVS_USE_SPLASHSCREEN_VISUAL_ONCE);
      }
    }
    v28[0] = this;
    v28[1] = &spszAppId;
    v28[2] = &v24;
    v28[3] = &v18;
    diagnostics.returnAddress = retaddr;
    diagnostics.file = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    diagnostics.line = 878;
    diagnostics.name = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(v10, v9, v11);
    functor.__vftable = (wil::details::IFunctor_vtbl *)wil::details::functor_wrapper_void__lambda_85678b8e7afe81d1baa4002918f879a7______ptr64_::_vftable_;
    v27 = v28;
    wil::details::FeatureFunctorHost::FeatureFunctorHost(&v30, 0x60F183u, &diagnostics);
    wil::details::RunFunctor(&functor, &v30);
    if ( v30.m_context.m_data )
      v30.m_context.m_data->latestSubscribedFailureSequenceId = v30.m_context.m_sequenceIdLast;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spArrayService);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionManager);
}
