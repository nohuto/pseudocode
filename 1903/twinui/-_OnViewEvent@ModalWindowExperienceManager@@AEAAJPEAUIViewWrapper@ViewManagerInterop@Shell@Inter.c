/*
 * XREFs of ?_OnViewEvent@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1802D4840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z @ 0x18002F56C (-get@-$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManage.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0V?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1801491A8 (--$-0V-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@.c)
 *     ??$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEA_J@Z1@Z @ 0x1802C5A98 (--$GetValue@_J@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??0?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C7330 (--0-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P.c)
 *     ??1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ @ 0x1802C895C (--1ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAA@XZ.c)
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z @ 0x1802CC6C8 (-IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z.c)
 *     ?StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ @ 0x1802D0540 (-StartActivity@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D0A28 (-Stop@-$ActivityBase@VModalExperienceManagerTelemetry@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTa.c)
 *     ?TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z @ 0x1802D1AC0 (-TraceDebugMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG@Z.c)
 *     ?ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z @ 0x1802D20F8 (-ViewEvent@ViewChangeActivity@ModalExperienceManagerTelemetry@@QEAAXK@Z.c)
 *     ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802D2E4C (-_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJPEBUIViewWrapper@ViewManager.c)
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1802D43B4 (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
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
  unsigned __int64 v9; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v10; // rcx
  HRESULT v11; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  __int64 v13; // rax
  HRESULT (__fastcall *v14)(Windows::Foundation::IPropertyValue *, __int64 *); // r8
  HRESULT v15; // eax
  unsigned int v16; // edx
  unsigned __int64 v17; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v18; // rcx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v19; // rcx
  ModalExperienceManagerTelemetry *v20; // rcx
  const wchar_t *v21; // rdx
  wil::details::static_lazy<ModalExperienceManagerTelemetry> *v22; // rcx
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> viewPropertySet; // [rsp+28h] [rbp-D8h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper viewPropertySetHelper; // [rsp+30h] [rbp-D0h] BYREF
  EventRegistrationToken experienceToken; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C0h]
  Microsoft::WRL::Wrappers::HStringReference v29; // [rsp+48h] [rbp-B8h] BYREF
  ModalExperienceManagerTelemetry::ViewChangeActivity viewChangeActivity; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v28 = -2LL;
  wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &viewChangeActivity,
    "ViewChangeActivity",
    (bool)pArgs);
  viewChangeActivity.__vftable = (ModalExperienceManagerTelemetry::ViewChangeActivity_vtbl *)ModalExperienceManagerTelemetry::ViewChangeActivity::`vftable';
  ModalExperienceManagerTelemetry::ViewChangeActivity::StartActivity(&viewChangeActivity);
  v6 = pArgs->get_EventType(pArgs, &eventType);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 1823;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v6);
    goto LABEL_23;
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
        v8 = 1838;
        goto LABEL_16;
      }
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v18, v17) )
        goto LABEL_22;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v19,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v21 = L"view destroyed";
    }
    else
    {
      if ( !ModalExperienceManagerTelemetry::IsEnabled(v10, v9) )
        goto LABEL_22;
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v22,
        lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      v21 = L"Unknown view event";
    }
    ModalExperienceManagerTelemetry::TraceDebugMsg_(v20, v21);
    goto LABEL_22;
  }
  viewPropertySet.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
  v11 = pArgs->get_EventContext(pArgs, (Windows::Foundation::Collections::IPropertySet **)&viewPropertySet);
  v7 = v11;
  if ( v11 >= 0 )
  {
    viewPropertySetHelper.m_propSet.ptr_ = viewPropertySet.ptr_;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&viewPropertySetHelper);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &c_ExperienceTokenPropertyKey, v12);
    v15 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<__int64>(
            &viewPropertySetHelper,
            *(HSTRING__ **)(v13 + 24),
            v14,
            (HSTRING__ **)&experienceToken);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 1832;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v15);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySetHelper);
      goto LABEL_11;
    }
    v15 = ModalWindowExperienceManager::_OnViewCreated(
            this,
            (Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *,Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *> *)pView,
            experienceToken);
    v7 = v15;
    if ( v15 < 0 )
    {
      v16 = 1834;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySetHelper);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
LABEL_22:
    wil::ActivityBase<ModalExperienceManagerTelemetry,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &viewChangeActivity,
      0);
    v7 = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x724u,
    "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    v11);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPropertySet);
LABEL_23:
  ModalExperienceManagerTelemetry::ViewChangeActivity::~ViewChangeActivity(&viewChangeActivity);
  return v7;
}
