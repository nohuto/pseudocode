/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802DFC00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180082664 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x1800A3B9C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18019B118 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$_GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z @ 0x1802D3CBC (--$_GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IProperty.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802D4860 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802D5888 (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802DC0A8 (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802DC310 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802DD174 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1802DD6EC (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DE38C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802DF7B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ModalWindowExperienceManager::_OnViewEvent(
        ModalWindowExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *pView,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *pArgs)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v9; // rcx
  HRESULT v10; // eax
  Microsoft::WRL::Details::Dummy v11; // r8
  __int64 v12; // rax
  Windows::Foundation::IPropertyValue *v13; // r8
  HRESULT v14; // eax
  unsigned int v15; // edx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v16; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *m_providerHandle; // rcx
  ModalExperienceManagerTelemetry *v18; // rcx
  const wchar_t *v19; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v20; // rcx
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> viewPropertySet; // [rsp+28h] [rbp-D8h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper viewPropertySetHelper; // [rsp+30h] [rbp-D0h] BYREF
  EventRegistrationToken experienceToken; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h]
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+48h] [rbp-B8h] BYREF
  ModalExperienceManagerTelemetry::ViewChangeActivity viewChangeActivity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v26 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &viewChangeActivity,
    "ViewChangeActivity",
    (bool)pArgs);
  viewChangeActivity.__vftable = (ModalExperienceManagerTelemetry::ViewChangeActivity_vtbl *)ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity(&viewChangeActivity);
  v6 = pArgs->get_EventType(pArgs, &eventType);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1585;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    goto LABEL_25;
  }
  ModalExperienceManagerTelemetry::ViewChangeActivity::ViewEvent(&viewChangeActivity, eventType);
  if ( eventType )
  {
    if ( eventType == ViewEventType_ViewDestroyed )
    {
      v6 = ModalWindowExperienceManager::_DismissViewAndRemoveExperience(this, pView);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 1600;
        goto LABEL_16;
      }
      m_providerHandle = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                                         v16,
                                                                                         lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
      if ( !m_providerHandle || !LODWORD(m_providerHandle->m_initOnce.Ptr) )
        goto LABEL_24;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        m_providerHandle,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v19 = L"view destroyed";
    }
    else
    {
      v20 = (wil::details::static_lazy<ModalExperienceManagerTelemetry> *)wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
                                                                            v9,
                                                                            lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_)->m_providerHandle;
      if ( !v20 || !LODWORD(v20->m_initOnce.Ptr) )
        goto LABEL_24;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v20,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v19 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v18, v19);
    goto LABEL_24;
  }
  viewPropertySet.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
  v10 = pArgs->get_EventContext(pArgs, (Windows::Foundation::Collections::IPropertySet **)&viewPropertySet);
  v7 = v10;
  if ( v10 >= 0 )
  {
    viewPropertySetHelper.m_propSetInsp.ptr_ = viewPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&viewPropertySetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, &c_ExperienceTokenPropertyKey, v11);
    v14 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<__int64>(
            &viewPropertySetHelper,
            *(HSTRING__ **)(v12 + 24),
            v13,
            (ISwitchItem *)&experienceToken);
    v7 = v14;
    v27.hstr_ = 0LL;
    if ( v14 < 0 )
    {
      v15 = 1594;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v15,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v14);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewPropertySetHelper.m_propSetInsp);
      goto LABEL_11;
    }
    v14 = ModalWindowExperienceManager::_OnViewCreated(
            this,
            (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)pView,
            experienceToken);
    v7 = v14;
    if ( v14 < 0 )
    {
      v15 = 1596;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewPropertySetHelper.m_propSetInsp);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
LABEL_24:
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &viewChangeActivity,
      0);
    v7 = 0;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x636u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v10);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
LABEL_25:
  ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(&viewChangeActivity);
  return v7;
}
