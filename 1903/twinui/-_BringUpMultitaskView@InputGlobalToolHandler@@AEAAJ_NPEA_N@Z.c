/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x18029B3C0
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x18029B2E0 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180018960 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800685C0 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x180299180 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___ @ 0x1802991C4 (MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3___.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(
        InputGlobalToolHandler *this,
        bool isAltTabView,
        bool *didInvokeTaskView)
{
  Microsoft::WRL::ComPtr<IServiceProvider> *ppv; // rsi
  int Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *p_monitorManager; // r15
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_applicationViewCollection; // r14
  HRESULT v12; // eax
  unsigned int v13; // edx
  IServiceProvider *v14; // rbx
  IServiceProvider *v15; // rbx
  HRESULT v16; // eax
  IAllUpViewInvoker *v17; // rcx
  IAllUpViewInvoker *v18; // rcx
  IImmersiveMonitorManager *v19; // rbx
  HRESULT v20; // eax
  IApplicationViewCollection *v21; // rbx
  IApplicationViewCollection *v22; // rbx
  HRESULT v23; // eax
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // eax
  IObjectArray *v27; // rbx
  HRESULT v28; // r9d
  unsigned int v29; // edx
  int v30; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v32; // eax
  unsigned int v33; // edx
  Microsoft::WRL::ComPtr<IObjectArray> currentViews; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> v35; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+40h] [rbp-10h] BYREF
  __int64 v37; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAllUpViewInvoker> spInvoker; // [rsp+90h] [rbp+40h] BYREF
  int showInSwitchers; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> activeView; // [rsp+A8h] [rbp+58h] BYREF

  v37 = -2LL;
  *didInvokeTaskView = 0;
  ppv = &this->_immersiveShell;
  if ( !this->_immersiveShell.ptr_ )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_immersiveShell);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&ppv->ptr_);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3C8u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        Instance);
      return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    }
  }
  if ( !isAltTabView )
  {
    spInvoker.ptr_ = 0LL;
    ptr = ppv->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
    v32 = ptr->QueryService(
            ptr,
            (const _GUID *)&SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            (void **)&spInvoker.ptr_);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v32;
    if ( v32 >= 0 )
    {
      v32 = spInvoker.ptr_->ToggleAllUpView(spInvoker.ptr_, 0LL, AUVF_NONE);
      MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v32;
      if ( v32 >= 0 )
      {
        *didInvokeTaskView = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
        return 0LL;
      }
      v33 = 1033;
    }
    else
    {
      v33 = 1032;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v33,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
    return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
  }
  if ( !this->_mtvTaskScheduler.ptr_
    || (p_monitorManager = &this->_monitorManager, !this->_monitorManager.ptr_)
    || (p_applicationViewCollection = &this->_applicationViewCollection, !this->_applicationViewCollection.ptr_) )
  {
    spInvoker.ptr_ = 0LL;
    v12 = ppv->ptr_->QueryService(
            ppv->ptr_,
            (const _GUID *)&SID_MultitaskingViewServiceProvider,
            &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
            (void **)&spInvoker.ptr_);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v12;
    if ( v12 < 0 )
    {
      v13 = 976;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v12);
      goto LABEL_18;
    }
    v12 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
            (Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> *)&spInvoker,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> >)&this->_mtvTaskScheduler);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v12;
    if ( v12 < 0 )
    {
      v13 = 979;
      goto LABEL_15;
    }
    v14 = ppv->ptr_;
    p_monitorManager = &this->_monitorManager;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_monitorManager);
    v12 = v14->QueryService(
            v14,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&this->_monitorManager.ptr_);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v12;
    if ( v12 < 0 )
    {
      v13 = 981;
      goto LABEL_15;
    }
    v15 = ppv->ptr_;
    p_applicationViewCollection = &this->_applicationViewCollection;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_applicationViewCollection);
    v16 = v15->QueryService(
            v15,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
            (void **)&this->_applicationViewCollection.ptr_);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D7u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v16);
LABEL_18:
      v17 = spInvoker.ptr_;
      if ( spInvoker.ptr_ )
      {
        spInvoker.ptr_ = 0LL;
        v17->Release(v17);
      }
      return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    }
    v18 = spInvoker.ptr_;
    if ( spInvoker.ptr_ )
    {
      spInvoker.ptr_ = 0LL;
      v18->Release(v18);
    }
  }
  monitor.ptr_ = 0LL;
  v19 = p_monitorManager->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v20 = v19->QueryService(
          v19,
          0LL,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          (void **)&monitor.ptr_);
  MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x3DCu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v20);
LABEL_47:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
  }
  activeView.ptr_ = 0LL;
  v21 = p_applicationViewCollection->ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activeView);
  if ( v21->GetViewInFocus(v21, &activeView.ptr_) )
  {
    currentViews.ptr_ = 0LL;
    v22 = p_applicationViewCollection->ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&currentViews);
    v23 = v22->GetViews(v22, &currentViews.ptr_);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
    if ( v23 < 0 )
    {
      v24 = 996;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v23);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&currentViews);
LABEL_46:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activeView);
      goto LABEL_47;
    }
    LODWORD(spInvoker.ptr_) = 0;
    v23 = currentViews.ptr_->GetCount(currentViews.ptr_, (unsigned int *)&spInvoker);
    MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
    if ( v23 < 0 )
    {
      v24 = 999;
      goto LABEL_42;
    }
    v25 = 0;
    showInSwitchers = 0;
    v26 = (int)spInvoker.ptr_;
    if ( LODWORD(spInvoker.ptr_) )
    {
      while ( !v25 )
      {
        LODWORD(spInvoker.ptr_) = v26 - 1;
        v27 = currentViews.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activeView);
        v23 = v27->GetAt(
                v27,
                (unsigned int)spInvoker.ptr_,
                &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                (void **)&activeView.ptr_);
        MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
        if ( v23 < 0 )
        {
          v24 = 1006;
          goto LABEL_42;
        }
        v23 = activeView.ptr_->GetShowInSwitchers(activeView.ptr_, &showInSwitchers);
        MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v23;
        if ( v23 < 0 )
        {
          v24 = 1007;
          goto LABEL_42;
        }
        v26 = (int)spInvoker.ptr_;
        if ( !LODWORD(spInvoker.ptr_) )
        {
          if ( showInSwitchers )
            break;
          goto LABEL_36;
        }
        v25 = showInSwitchers;
      }
    }
    else
    {
LABEL_36:
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        "na",
        0x3F4u,
        "_BringUpMultitaskView: No views can be shown in switchers");
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&currentViews);
  }
  spInvoker.ptr_ = 0LL;
  currentViews.ptr_ = (IObjectArray *)monitor.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&currentViews);
  v35.ptr_ = (IImmersiveApplication *)activeView.ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v35);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
  MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = MakeMultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3_(
                                                                            (IMultitaskingViewTaskCallback **)&spInvoker,
                                                                            (const InputGlobalToolHandler::_BringUpMultitaskView::__l91::<lambda_54242653848baadcb94e2379f57a18d3> *)&currentViews);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v35);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentViews);
  if ( (MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 & 0x80000000) != 0 )
  {
    v28 = MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3;
    v29 = 1024;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
    goto LABEL_46;
  }
  v30 = this->_mtvTaskScheduler.ptr_->QueueTask(
          this->_mtvTaskScheduler.ptr_,
          (IMultitaskingViewTaskCallback *)spInvoker.ptr_,
          SuppressExceptions);
  MultitaskingViewTaskCallback__lambda_54242653848baadcb94e2379f57a18d3 = v30;
  if ( v30 < 0 )
  {
    v28 = v30;
    v29 = 1026;
    goto LABEL_45;
  }
  *didInvokeTaskView = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spInvoker);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&activeView);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return 0LL;
}
