/*
 * XREFs of ?_PreAppClosing@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@PEAW4AppCrusherCloseResult@@PEA_N@Z @ 0x180011204
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180010320 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIImmersiveApplicationArrayService2@@@?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService2@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800110F0 (--$As@UIImmersiveApplicationArrayService2@@@-$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Mi.c)
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x180011134 (--$-0V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18001119C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_PeopleBar@@@wil@@CAX_NW4ReportingKin.c)
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800129F0 (--0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z @ 0x180012A78 (-RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__&_ @ 0x18004A5CC (wil--details--functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38__-_--functor_wrapper.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppCrusher::_PreAppClosing(
        CAppCrusher *this,
        IImmersiveApplication *pApp,
        APPCRUSHER_CLOSE_OPTIONS pCloseResult,
        AppCrusherCloseResult *pfWasClosedAsMultiView,
        bool *pApp_0)
{
  IImmersiveApplicationArrayService2 *v6; // rbx
  IObjectArray *v7; // rbx
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  Windows::Internal::Shell::Experience::IShellExperienceDispatcher *v11; // rbx
  __int64 v12; // rax
  HRESULT v13; // eax
  IImmersiveApplicationArrayService *ptr; // rbx
  IObjectArray *v15; // rbx
  unsigned __int8 isShellExperienceApp[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spApplicationArray; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk1; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int cApps; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int isSystemInputApp; // [rsp+50h] [rbp-B0h] BYREF
  AppCrusherCloseResult *v22; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService> spArrayService; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication2> remainingApp; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v25; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<ITouchKeyboardExperienceManager> touchKeyboardExperienceManager; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceDispatcher> spExperienceDispatcher; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication2> immersiveApp2; // [rsp+88h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IProjectionManager> spProjectionManager; // [rsp+90h] [rbp-70h] BYREF
  CLOSE_PROJECTION_RESULT closeProjectionResult; // [rsp+98h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> spArrayService2; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 hostId[5]; // [rsp+C0h] [rbp-40h] BYREF
  wil::DiagnosticsInfo diagnostics; // [rsp+E8h] [rbp-18h] BYREF
  CAppCrusher::_PreAppClosing::__l11::<lambda_b4650daf2025362cadff8756ec3bcc38> functor_; // [rsp+108h] [rbp+8h] BYREF
  int v36; // [rsp+12Ch] [rbp+2Ch]
  Microsoft::WRL::Wrappers::HStringReference v37; // [rsp+140h] [rbp+40h] BYREF
  void *retaddr; // [rsp+198h] [rbp+98h]

  punk1 = pApp;
  v22 = pfWasClosedAsMultiView;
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
    closeProjectionResult = CPR_NONE;
    spProjectionManager.ptr_->HandleClosingProjectionApp(
      spProjectionManager.ptr_,
      (IImmersiveApplication *)punk1,
      &closeProjectionResult);
  }
  memset(&spszAppId, 0, sizeof(spszAppId));
  hostId[0] = -1LL;
  immersiveApp2.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveApp2);
  if ( punk1->QueryInterface(punk1, &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1, (void **)&immersiveApp2) >= 0 )
    immersiveApp2.ptr_->GetHostId(immersiveApp2.ptr_, hostId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  if ( ((int (__fastcall *)(IUnknown *, Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *))punk1->__vftable[1].AddRef)(
         punk1,
         &spszAppId) >= 0 )
  {
    spArrayService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spArrayService);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           (void **)&spArrayService.ptr_) >= 0 )
    {
      spApplicationArray.ptr_ = 0LL;
      spArrayService2.ptr_ = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::As<IImmersiveApplicationArrayService2>(
                  &spArrayService,
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService2> >)&spArrayService2) < 0
        || (v6 = spArrayService2.ptr_,
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray),
            v6->GetAllApplicationsByHostId(v6, hostId[0], &spApplicationArray.ptr_) < 0) )
      {
        ptr = spArrayService.ptr_;
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spApplicationArray);
        if ( ptr->GetAllApplicationsByAppID(ptr, spszAppId._pszStringData, &spApplicationArray.ptr_) >= 0 )
        {
          v25.ptr_ = 0LL;
          if ( spApplicationArray.ptr_->GetCount(spApplicationArray.ptr_, &v20) >= 0 )
          {
            if ( v20 > 1
              || v20 == 1
              && (v15 = spApplicationArray.ptr_,
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25),
                  v15->GetAt(v15, 0, &GUID_8b14e88b_5663_4caf_b196_c31479262831, (void **)&v25.ptr_) >= 0)
              && !SHIsSameObject(punk1, v25.ptr_) )
            {
              *v22 = Close;
              *pApp_0 = 1;
            }
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v25);
        }
      }
      else
      {
        remainingApp.ptr_ = 0LL;
        if ( spApplicationArray.ptr_->GetCount(spApplicationArray.ptr_, &cApps) >= 0 )
        {
          if ( cApps > 1
            || cApps == 1
            && (v7 = spApplicationArray.ptr_,
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&remainingApp),
                v7->GetAt(v7, 0, &GUID_2faff0c1_f38f_43dc_b5f8_8d00829024a1, (void **)&remainingApp.ptr_) >= 0)
            && !SHIsSameObject(punk1, remainingApp.ptr_) )
          {
            *v22 = Close;
            *pApp_0 = 1;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&remainingApp);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spArrayService2);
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
      v11 = spExperienceDispatcher.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        &v37,
        &spszAppId,
        (Microsoft::WRL::Details::Dummy)v10);
      if ( v11->IsRegisteredApp(v11, *(HSTRING__ **)(v12 + 24), isShellExperienceApp) >= 0 )
      {
        if ( isShellExperienceApp[0] )
        {
          *v22 = Close;
          ((void (__fastcall *)(IUnknown *, __int64))punk1->__vftable[10].QueryInterface)(punk1, 2LL);
        }
      }
    }
    hostId[1] = (unsigned __int64)this;
    hostId[2] = (unsigned __int64)&spszAppId;
    hostId[3] = (unsigned __int64)&v22;
    hostId[4] = (unsigned __int64)&punk1;
    diagnostics.returnAddress = retaddr;
    diagnostics.line = 865;
    diagnostics.file = "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp";
    diagnostics.name = 0LL;
    wil::Feature<__WilFeatureTraits_Feature_PeopleBar>::ReportUsageToService(v9, v8, v10);
    wil::details::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____::functor_wrapper_void__lambda_b4650daf2025362cadff8756ec3bcc38____(&functor_);
    wil::details::FeatureFunctorHost::FeatureFunctorHost(
      (wil::details::FeatureFunctorHost *)&functor_.pCloseResult,
      0x60F183u,
      &diagnostics);
    wil::details::RunFunctor((wil::details::IFunctor *)&functor_, (wil::details::IFunctorHost *)&functor_.pCloseResult);
    if ( functor_.pApp )
      *((_DWORD *)functor_.pApp + 4) = v36;
    touchKeyboardExperienceManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchKeyboardExperienceManager);
    if ( IUnknown_QueryService(
           this->_spunkSite.ptr_,
           &IID_ITouchKeyboardExperienceManager,
           &GUID_9516d866_ca0f_40ca_8997_efa618b50f99,
           (void **)&touchKeyboardExperienceManager.ptr_) >= 0 )
    {
      isSystemInputApp = 0;
      v13 = touchKeyboardExperienceManager.ptr_->GetIsSystemInputApp(
              touchKeyboardExperienceManager.ptr_,
              spszAppId._pszStringData,
              &isSystemInputApp);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x37Du, "shell\\twinui\\appcrusher\\lib\\appcrusher.cpp", v13);
      if ( isSystemInputApp )
      {
        *v22 = Close;
        ((void (__fastcall *)(IUnknown *, __int64))punk1->__vftable[10].QueryInterface)(punk1, 2LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&touchKeyboardExperienceManager);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spExperienceDispatcher);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spArrayService);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&immersiveApp2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProjectionManager);
}
