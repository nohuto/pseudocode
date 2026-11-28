/*
 * XREFs of ?EnsureApplicationActivated@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x180322DB8
 * Callers:
 *     ?ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@PEBUtagRECT@@PEBG2PEAUIUnknown@@@Z @ 0x180321C50 (-ActivateHostedApplication@ComponentUIHostedActivationManager@@UEAAJW4ACTIVATEOPTIONSINTERNAL@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1800601D0 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z @ 0x180320D50 (--$-0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z.c)
 *     ?CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ @ 0x1803220B4 (-CreateAndAddComponentSite@ComponentUIHostedActivationManager@@AEAAJXZ.c)
 *     ?CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180322528 (-CreateWindowFactory@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180323DAC (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180324230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Im_ea_180324230.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall ComponentUIHostedActivationManager::EnsureApplicationActivated(
        ComponentUIHostedActivationManager *this)
{
  CAutoHandle<void *> *p_m_splashScreenShownEvent; // rsi
  int m_queuedActivationResult; // ebx
  HANDLE Event; // rbx
  const char *v5; // r9
  char *obj; // rcx
  HRESULT v8; // eax
  HRESULT v9; // eax
  __int64 *v10; // rax
  __int64 v11; // rbx
  HRESULT ActivationFactory; // eax
  unsigned int v13; // edx
  char v14; // r14
  char v15; // r15
  const char *v16; // r9
  HRESULT v17; // eax
  HRESULT v18; // r9d
  unsigned int v19; // edx
  char *v20; // rcx
  CMarshaledInterface marshaledWindowFactory; // [rsp+38h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> windowFactory; // [rsp+40h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v23; // [rsp+48h] [rbp-29h] BYREF
  unsigned int ret; // [rsp+50h] [rbp-21h] BYREF
  wil::details::ScopeExitFn<<lambda_b42205bb681aae3654fd227d37ac94e0> > ensureReleaseThisReferenceIfQueueFails; // [rsp+58h] [rbp-19h] BYREF
  ComponentUIActivationParameters params; // [rsp+68h] [rbp-9h] BYREF
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler> > *v27; // [rsp+78h] [rbp+7h]
  wil::details::ScopeExitFn<<lambda_82357881f0a1ac6f9a4ce3c42988a846> > activationFailed; // [rsp+80h] [rbp+Fh] BYREF
  char v29; // [rsp+90h] [rbp+1Fh]
  void *retaddr; // [rsp+D0h] [rbp+5Fh]

  activationFailed.m_exitFunctor.__this = (ComponentUIHostedActivationManager *const)-2LL;
  p_m_splashScreenShownEvent = &this->m_splashScreenShownEvent;
  if ( !this->m_splashScreenShownEvent._obj )
  {
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    obj = (char *)p_m_splashScreenShownEvent->_obj;
    p_m_splashScreenShownEvent->_obj = 0LL;
    if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(obj);
    p_m_splashScreenShownEvent->_obj = Event;
    if ( !Event )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               0x182u,
               "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
               v5);
    v23.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
    v8 = ComponentUIHostedActivationManager::CreateWindowFactory(this, (IInspectable **)&v23);
    m_queuedActivationResult = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x186u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
LABEL_37:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v23);
      return (unsigned int)m_queuedActivationResult;
    }
    windowFactory.ptr_ = 0LL;
    ret = 2;
    *(Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ensureReleaseThisReferenceIfQueueFails.m_shouldRun = v23;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowFactory);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           (CMarshaledInterface::CMarshalStream **)&windowFactory,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           (IUnknown **)&ensureReleaseThisReferenceIfQueueFails.m_shouldRun,
           (MARSHAL_KIND *)&ret);
    m_queuedActivationResult = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x189u,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v9);
LABEL_36:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&windowFactory);
      goto LABEL_37;
    }
    marshaledWindowFactory.m_marshal.ptr_ = 0LL;
    Windows::Internal::StringReference::StringReference(
      (Windows::Internal::StringReference *)&activationFailed.m_shouldRun,
      (const wchar_t (*)[46])RuntimeClass_Windows_ApplicationModel_Core_CoreApplication);
    v11 = *v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshaledWindowFactory);
    ActivationFactory = RoGetActivationFactory(v11, &GUID_0aacf7a4_5e1d_49df_8034_fb6a68bc5ed1, &marshaledWindowFactory);
    m_queuedActivationResult = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 396;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        ActivationFactory);
LABEL_35:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&marshaledWindowFactory);
      goto LABEL_36;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_coreApplicationAsInspectable);
    ActivationFactory = marshaledWindowFactory.m_marshal.ptr_->QueryInterface(
                          marshaledWindowFactory.m_marshal.ptr_,
                          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                          (void **)&this->m_coreApplicationAsInspectable.ptr_);
    m_queuedActivationResult = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 397;
      goto LABEL_17;
    }
    ActivationFactory = ComponentUIHostedActivationManager::CreateAndAddComponentSite(this);
    m_queuedActivationResult = ActivationFactory;
    if ( ActivationFactory < 0 )
    {
      v13 = 399;
      goto LABEL_17;
    }
    v27 = this;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::InternalAddRef(this);
    params.m_this = (ComponentUIHostedActivationManager *)&windowFactory;
    *(_QWORD *)&activationFailed.m_shouldRun = this;
    v14 = 1;
    v29 = 1;
    *(_QWORD *)&ensureReleaseThisReferenceIfQueueFails.m_shouldRun = &params.m_this;
    v15 = 1;
    LOBYTE(params.m_marshaledWindowFactory) = 1;
    if ( QueueUserWorkItem(lambda_f7e1704030305c4713103324afdeef35_::_lambda_invoker_cdecl_, &params.m_this, 0) )
    {
      v15 = 0;
      LOBYTE(params.m_marshaledWindowFactory) = 0;
      v17 = CoWaitForMultipleHandles(
              0x18u,
              0xFFFFFFFF,
              1u,
              &p_m_splashScreenShownEvent->_obj,
              (LPDWORD)&ensureReleaseThisReferenceIfQueueFails);
      m_queuedActivationResult = v17;
      if ( v17 >= 0 )
      {
        if ( LODWORD(ensureReleaseThisReferenceIfQueueFails.m_exitFunctor.params) )
        {
          m_queuedActivationResult = -2147418113;
          v19 = 484;
        }
        else
        {
          m_queuedActivationResult = this->m_queuedActivationResult;
          if ( m_queuedActivationResult >= 0 )
          {
            v14 = 0;
            v29 = 0;
            m_queuedActivationResult = 0;
            goto LABEL_29;
          }
          v19 = 486;
        }
        v18 = m_queuedActivationResult;
      }
      else
      {
        v18 = v17;
        v19 = 481;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v18);
    }
    else
    {
      m_queuedActivationResult = wil::details::in1diag3::Return_GetLastError(
                                   retaddr,
                                   0x1DDu,
                                   "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
                                   v16);
    }
LABEL_29:
    if ( v15 )
    {
      LOBYTE(params.m_marshaledWindowFactory) = 0;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::Release(v27);
    }
    if ( v14 )
    {
      v29 = 0;
      v20 = (char *)p_m_splashScreenShownEvent->_obj;
      if ( p_m_splashScreenShownEvent->_obj )
      {
        p_m_splashScreenShownEvent->_obj = 0LL;
        if ( (unsigned __int64)(v20 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v20);
      }
    }
    goto LABEL_35;
  }
  m_queuedActivationResult = -2147467260;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x17Du,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    -2147467260);
  return (unsigned int)m_queuedActivationResult;
}
