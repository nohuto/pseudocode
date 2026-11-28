/*
 * XREFs of ?_BringUpMultitaskView@InputGlobalToolHandler@@AEAAJ_NPEA_N@Z @ 0x1802A63C4
 * Callers:
 *     ?_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z @ 0x1802A6264 (-_AppSwitch@InputGlobalToolHandler@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004F970 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIMultitaskingViewTaskScheduler@@@?$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewTaskScheduler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A4630 (--$As@UIMultitaskingViewTaskScheduler@@@-$ComPtr@UIMultitaskingViewServiceProvider@@@WRL@Microso.c)
 *     MakeMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___ @ 0x1802A4680 (MakeMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265___.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InputGlobalToolHandler::_BringUpMultitaskView(
        InputGlobalToolHandler *this,
        bool isAltTabView,
        bool *didInvokeTaskView)
{
  Microsoft::WRL::ComPtr<IServiceProvider> *ppv; // rsi
  int Instance; // eax
  unsigned int MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265; // ebx
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> *p_monitorManager; // r15
  Microsoft::WRL::ComPtr<IApplicationViewCollection> *p_applicationViewCollection; // r14
  IServiceProvider *v12; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  IServiceProvider *v15; // rbx
  IServiceProvider *v16; // rbx
  IImmersiveMonitorManager *v17; // rbx
  HRESULT v18; // eax
  IApplicationViewCollection *v19; // rbx
  IApplicationViewCollection *v20; // rbx
  HRESULT v21; // eax
  unsigned int v22; // edx
  int v23; // ecx
  int v24; // eax
  IObjectArray *v25; // rbx
  HRESULT v26; // r9d
  unsigned int v27; // edx
  int v28; // eax
  IServiceProvider *ptr; // rbx
  HRESULT v30; // eax
  unsigned int v31; // edx
  Microsoft::WRL::ComPtr<IObjectArray> currentViews; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v33; // [rsp+38h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+40h] [rbp-10h] BYREF
  __int64 v35; // [rsp+48h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+38h]
  Microsoft::WRL::ComPtr<IAllUpViewInvoker> spInvoker; // [rsp+90h] [rbp+40h] BYREF
  int showInSwitchers; // [rsp+A0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> activeView; // [rsp+A8h] [rbp+58h] BYREF

  v35 = -2LL;
  *didInvokeTaskView = 0;
  ppv = &this->_immersiveShell;
  if ( !this->_immersiveShell.ptr_ )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_immersiveShell);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&ppv->ptr_);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x3C8u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        Instance);
      return MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265;
    }
  }
  if ( !isAltTabView )
  {
    spInvoker.ptr_ = 0LL;
    ptr = ppv->ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
    v30 = ptr->QueryService(
            ptr,
            (const _GUID *)&SID_AllUpView,
            &GUID_e053969d_e07d_482d_ae3b_17d1f01bf1ad,
            (void **)&spInvoker.ptr_);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v30;
    if ( v30 >= 0 )
    {
      v30 = spInvoker.ptr_->ToggleAllUpView(spInvoker.ptr_, 0LL, AUVF_NONE);
      MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v30;
      if ( v30 >= 0 )
      {
        *didInvokeTaskView = 1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
        return 0LL;
      }
      v31 = 1033;
    }
    else
    {
      v31 = 1032;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v31,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvoker);
    return MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265;
  }
  if ( !this->_mtvTaskScheduler.ptr_
    || (p_monitorManager = &this->_monitorManager, !this->_monitorManager.ptr_)
    || (p_applicationViewCollection = &this->_applicationViewCollection, !this->_applicationViewCollection.ptr_) )
  {
    spInvoker.ptr_ = 0LL;
    v12 = ppv->ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvoker);
    v13 = v12->QueryService(
            v12,
            (const _GUID *)&SID_MultitaskingViewServiceProvider,
            &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
            (void **)&spInvoker.ptr_);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v13;
    if ( v13 < 0 )
    {
      v14 = 976;
LABEL_17:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v14,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v13);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvoker);
      return MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265;
    }
    v13 = Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider>::As<IMultitaskingViewTaskScheduler>(
            (Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> *)&spInvoker,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewTaskScheduler> >)&this->_mtvTaskScheduler);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v13;
    if ( v13 < 0 )
    {
      v14 = 979;
      goto LABEL_17;
    }
    v15 = ppv->ptr_;
    p_monitorManager = &this->_monitorManager;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_monitorManager);
    v13 = v15->QueryService(
            v15,
            (const _GUID *)&SID_IImmersiveMonitorService,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            (void **)&this->_monitorManager.ptr_);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v13;
    if ( v13 < 0 )
    {
      v14 = 981;
      goto LABEL_17;
    }
    v16 = ppv->ptr_;
    p_applicationViewCollection = &this->_applicationViewCollection;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_applicationViewCollection);
    v13 = v16->QueryService(
            v16,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
            (void **)&this->_applicationViewCollection.ptr_);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v13;
    if ( v13 < 0 )
    {
      v14 = 983;
      goto LABEL_17;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvoker);
  }
  monitor.ptr_ = 0LL;
  v17 = p_monitorManager->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v18 = v17->QueryService(
          v17,
          0LL,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          (void **)&monitor.ptr_);
  MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3DCu,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v18);
LABEL_45:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    return MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265;
  }
  activeView.ptr_ = 0LL;
  v19 = p_applicationViewCollection->ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
  if ( v19->GetViewInFocus(v19, &activeView.ptr_) )
  {
    currentViews.ptr_ = 0LL;
    v20 = p_applicationViewCollection->ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&currentViews);
    v21 = v20->GetViews(v20, &currentViews.ptr_);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v21;
    if ( v21 < 0 )
    {
      v22 = 996;
LABEL_36:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v22,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
        v21);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&currentViews);
LABEL_44:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
      goto LABEL_45;
    }
    LODWORD(spInvoker.ptr_) = 0;
    v21 = currentViews.ptr_->GetCount(currentViews.ptr_, (unsigned int *)&spInvoker);
    MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v21;
    if ( v21 < 0 )
    {
      v22 = 999;
      goto LABEL_36;
    }
    v23 = 0;
    showInSwitchers = 0;
    v24 = (int)spInvoker.ptr_;
    if ( LODWORD(spInvoker.ptr_) )
    {
      while ( !v23 )
      {
        LODWORD(spInvoker.ptr_) = v24 - 1;
        v25 = currentViews.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
        v21 = v25->GetAt(
                v25,
                (unsigned int)spInvoker.ptr_,
                &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
                (void **)&activeView.ptr_);
        MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v21;
        if ( v21 < 0 )
        {
          v22 = 1006;
          goto LABEL_36;
        }
        v21 = activeView.ptr_->GetShowInSwitchers(activeView.ptr_, &showInSwitchers);
        MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v21;
        if ( v21 < 0 )
        {
          v22 = 1007;
          goto LABEL_36;
        }
        v24 = (int)spInvoker.ptr_;
        if ( !LODWORD(spInvoker.ptr_) )
        {
          if ( showInSwitchers )
            break;
          goto LABEL_37;
        }
        v23 = showInSwitchers;
      }
    }
    else
    {
LABEL_37:
      InputDial::InputDialTraceProvider::Info(
        (wil::details::static_lazy<InputDial::InputDialTraceProvider> *)"shell\\twinui\\inputdial\\experiencemanager\\inp"
                                                                        "utdialglobaltools.cpp",
        "na",
        0x3F4u,
        "_BringUpMultitaskView: No views can be shown in switchers");
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&currentViews);
  }
  spInvoker.ptr_ = 0LL;
  currentViews.ptr_ = (IObjectArray *)monitor.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&currentViews);
  v33.ptr_ = (IAppLayoutItem *)activeView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v33);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvoker);
  MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = MakeMultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265_(
                                                                            (IMultitaskingViewTaskCallback **)&spInvoker,
                                                                            (const InputGlobalToolHandler::_BringUpMultitaskView::__l91::<lambda_8fe396d3798f23b5401d4b293f46d265> *)&currentViews);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v33);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentViews);
  if ( (MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 & 0x80000000) != 0 )
  {
    v26 = MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265;
    v27 = 1024;
LABEL_43:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialglobaltools.cpp",
      v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvoker);
    goto LABEL_44;
  }
  v28 = this->_mtvTaskScheduler.ptr_->QueueTask(
          this->_mtvTaskScheduler.ptr_,
          (IMultitaskingViewTaskCallback *)spInvoker.ptr_,
          Telemetry);
  MultitaskingViewTaskCallback__lambda_8fe396d3798f23b5401d4b293f46d265 = v28;
  if ( v28 < 0 )
  {
    v26 = v28;
    v27 = 1026;
    goto LABEL_43;
  }
  *didInvokeTaskView = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spInvoker);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&activeView);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return 0LL;
}
