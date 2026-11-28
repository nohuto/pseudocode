/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1800109B0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::_)(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_063966950a8811b4d120d159fce9625a___1_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64_::Invoke @ 0x180012F40 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180012F40.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800070B0 (-LockExclusive@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_P.c)
 *     ?ReportStopActivity@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x18000711C (-ReportStopActivity@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Stop@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180007284 (-Stop@-$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18000ED48 (-reset@-$shared_object@V-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180011790 (-GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180011B54 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180011D44 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18001C7F4 (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18004E8C4 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x180060560 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800605C4 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180067D50 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800680D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18007B8E8 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z @ 0x18007BADC (-get@-$static_lazy@VCUITelemetry@@@details@wil@@QEAAPEAVCUITelemetry@@P6AXXZ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800992B0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A7814 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800AA168 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800B5A20 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800EDCC8 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     atexit @ 0x1800EEA00 (atexit.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJA@AA @ 0x1800FF94C (--_9IPropertyValue@Foundation@Windows@@$BJA@AA.c)
 *     ?SetStopResult@?$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18015FC5C (-SetStopResult@-$ActivityData@VDesktopAppXProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$A.c)
 *     ??1?$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCUITelemetry@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180160980 (--1-$ActivityData@VCUITelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activit_ea_180160980.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x180163C98 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ??$ViewEventPopUIShowing@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z @ 0x1801E79F4 (--$ViewEventPopUIShowing@AEAI@ViewEvent@CUITelemetry@@QEAAXAEAI@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rbx
  __int64 v7; // rbx
  const _GUID *v8; // rax
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v9; // rdi
  unsigned __int64 v10; // rbx
  signed __int64 *v11; // rdi
  signed __int64 v12; // rcx
  HRESULT v13; // eax
  HSTRING v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  wil::details::static_lazy<CUITelemetry> *v17; // rcx
  HRESULT v18; // edx
  __int64 v19; // r10
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *v20; // rcx
  char v21; // di
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rdx
  wil::details::static_lazy<CUITelemetry> *v23; // rcx
  bool v25; // cl
  const _TlgProvider_t *m_providerHandle; // r10
  HRESULT v27; // eax
  INtUserViewWrapper *ptr; // rcx
  HRESULT v29; // eax
  unsigned __int64 v30; // rax
  signed int StringReference; // eax
  HRESULT (__fastcall *v32)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v33; // eax
  unsigned __int64 v34; // rax
  signed int v35; // eax
  HRESULT v36; // eax
  Windows::Foundation::IPropertyValue *v37; // rcx
  unsigned __int64 v38; // rax
  signed int v39; // eax
  HRESULT (__fastcall *v40)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v41; // eax
  unsigned int v42; // edi
  HRESULT v43; // eax
  IInspectable *v44; // rcx
  IInspectable *v45; // rcx
  Windows::Foundation::Collections::IPropertySet *v46; // rcx
  const _TlgProvider_t *v47; // r10
  HRESULT v48; // eax
  HRESULT v49; // eax
  HRESULT v50; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase> *v51; // rcx
  HRESULT (__fastcall *GetViewEventHandle)(IRetrieveViewCUIEventHandle *, unsigned int, _CUI_VIEW_EVENT_TYPE, void **); // rax
  HRESULT ViewEventHandle; // eax
  HANDLE ProcessHeap; // rax
  _DWORD *v55; // rax
  signed __int64 v56; // rax
  unsigned int v57; // edx
  __int64 v58; // rcx
  char v59; // al
  unsigned int v60; // edx
  void *m_ptr; // rcx
  unsigned int v62; // edx
  HRESULT v63; // eax
  HRESULT v64; // eax
  int hr; // eax
  HRESULT v66; // edx
  wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *v67; // rdi
  HANDLE v68; // rax
  HANDLE v69; // rax
  CUITelemetry *v70; // rax
  _BYTE v71[4]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int vidComponent; // [rsp+54h] [rbp-ACh] BYREF
  unsigned __int8 isComponentDisconnected; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v74[7]; // [rsp+59h] [rbp-A7h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+60h] [rbp-A0h] BYREF
  Windows::Foundation::IPropertyValue *propVal; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> viewAsIInspectable; // [rsp+70h] [rbp-90h] BYREF
  unsigned int pidHost; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> propertySet; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propertySetHelper; // [rsp+88h] [rbp-78h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewCloseEventHandle; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+98h] [rbp-68h] BYREF
  int v83; // [rsp+A0h] [rbp-60h]
  __int16 v84; // [rsp+A4h] [rbp-5Ch]
  unsigned int vidHost; // [rsp+A8h] [rbp-58h] BYREF
  HRESULT phr; // [rsp+ACh] [rbp-54h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > modalDialogEventHandle; // [rsp+B0h] [rbp-50h] BYREF
  int fPending; // [rsp+B8h] [rbp-48h] BYREF
  int v89; // [rsp+BCh] [rbp-44h] BYREF
  DWORD CurrentThreadId; // [rsp+C0h] [rbp-40h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+C4h] [rbp-3Ch] BYREF
  int v92; // [rsp+C8h] [rbp-38h] BYREF
  int v93; // [rsp+D0h] [rbp-30h] BYREF
  FEATURE_LOGGED_TRAITS v94; // [rsp+D4h] [rbp-2Ch] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier hostIdentifier; // [rsp+E0h] [rbp-20h]
  LPVOID v96; // [rsp+F0h] [rbp-10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+F8h] [rbp-8h] BYREF
  LPVOID v98; // [rsp+100h] [rbp+0h] BYREF
  LPVOID Context; // [rsp+108h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > v100; // [rsp+110h] [rbp+10h] BYREF
  EventRegistrationToken tokenClientWindowReadyForPresentationChanged; // [rsp+118h] [rbp+18h] BYREF
  __int64 v102; // [rsp+120h] [rbp+20h] BYREF
  unsigned int v103; // [rsp+128h] [rbp+28h]
  __int64 v104; // [rsp+130h] [rbp+30h] BYREF
  unsigned int v105; // [rsp+138h] [rbp+38h]
  _EVENT_DESCRIPTOR EventDescriptor; // [rsp+140h] [rbp+40h] BYREF
  _EVENT_DESCRIPTOR v107; // [rsp+150h] [rbp+50h] BYREF
  _EVENT_DESCRIPTOR v108; // [rsp+160h] [rbp+60h] BYREF
  _EVENT_DESCRIPTOR v109; // [rsp+170h] [rbp+70h] BYREF
  __int64 v110; // [rsp+180h] [rbp+80h]
  EventRegistrationToken zeroToken; // [rsp+188h] [rbp+88h]
  wil_details_RecordUsageResult result; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v113[2]; // [rsp+1A8h] [rbp+A8h] BYREF
  int v114; // [rsp+1B8h] [rbp+B8h]
  wil_details_RecordUsageResult v115; // [rsp+1C0h] [rbp+C0h] BYREF
  CUITelemetry::ViewEvent activity; // [rsp+1E0h] [rbp+E0h] BYREF
  Microsoft::WRL::Wrappers::HStringReference HostProcessIdKey; // [rsp+320h] [rbp+220h] BYREF
  Microsoft::WRL::Wrappers::HStringReference HostViewIdKey; // [rsp+340h] [rbp+240h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+360h] [rbp+260h] BYREF
  HSTRING string; // [rsp+378h] [rbp+278h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+380h] [rbp+280h] BYREF
  void *v122; // [rsp+390h] [rbp+290h]
  int v123; // [rsp+398h] [rbp+298h]
  int v124; // [rsp+39Ch] [rbp+29Ch]
  DWORD *p_CurrentThreadId; // [rsp+3A0h] [rbp+2A0h]
  __int64 v126; // [rsp+3A8h] [rbp+2A8h]
  _EVENT_DATA_DESCRIPTOR v127; // [rsp+3B0h] [rbp+2B0h] BYREF
  void *v128; // [rsp+3C0h] [rbp+2C0h]
  int v129; // [rsp+3C8h] [rbp+2C8h]
  int v130; // [rsp+3CCh] [rbp+2CCh]
  unsigned int *p_vidComponent; // [rsp+3D0h] [rbp+2D0h]
  __int64 v132; // [rsp+3D8h] [rbp+2D8h]
  _EVENT_DATA_DESCRIPTOR v133; // [rsp+3E0h] [rbp+2E0h] BYREF
  void *v134; // [rsp+3F0h] [rbp+2F0h]
  int v135; // [rsp+3F8h] [rbp+2F8h]
  int v136; // [rsp+3FCh] [rbp+2FCh]
  unsigned int *v137; // [rsp+400h] [rbp+300h]
  __int64 v138; // [rsp+408h] [rbp+308h]
  _EVENT_DATA_DESCRIPTOR v139; // [rsp+410h] [rbp+310h] BYREF
  void *v140; // [rsp+420h] [rbp+320h]
  int v141; // [rsp+428h] [rbp+328h]
  int v142; // [rsp+42Ch] [rbp+32Ch]
  unsigned int *v143; // [rsp+430h] [rbp+330h]
  __int64 v144; // [rsp+438h] [rbp+338h]
  void *retaddr; // [rsp+488h] [rbp+388h]

  v110 = -2LL;
  activity.__vftable = (CUITelemetry::ViewEvent_vtbl *)wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  activity.m_callbackHolder.m_ppThreadList = 0LL;
  activity.m_callbackHolder.m_pCallback = &activity;
  activity.m_callbackHolder.m_pNext = 0LL;
  activity.m_callbackHolder.m_threadId = 0;
  activity.m_callbackHolder.m_pCallContext = &activity.m_activityData.m_callContext;
  activity.m_pActivityData = &activity.m_activityData;
  activity.m_activityData.m_State = Created;
  activity.m_activityData.m_HasRelatedId = 0;
  activity.m_activityData.m_callContext.m_ownsMessage = 0;
  activity.m_activityData.m_callContext.contextId = 0;
  activity.m_activityData.m_callContext.contextName = "ViewEvent";
  activity.m_activityData.m_callContext.contextMessage = 0LL;
  *(_QWORD *)&activity.m_activityData.m_stopCountExpected = 1LL;
  activity.m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
  activity.m_activityData.m_failure.m_spStrings.m_size = 0LL;
  memset_0(&activity.m_activityData.m_failure, 0, 0x90uLL);
  activity.m_activityData.m_lock.m_lock.Value = 0LL;
  activity.m_sharedActivityData.m_pCopy = 0LL;
  activity.__vftable = (CUITelemetry::ViewEvent_vtbl *)CUITelemetry::ViewEvent::`vftable';
  m_pActivityData = activity.m_pActivityData;
  InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &stru_180636578;
    stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *(_QWORD *)&m_pActivityData->m_Id.Data1 = 0LL;
  else
    EventActivityIdControl(3u, &m_pActivityData->m_Id);
  m_pActivityData->m_State = Started;
  InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v89, &v96);
  if ( v89 )
  {
    v96 = &stru_180636578;
    stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
    qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
    InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
  }
  v7 = *((_QWORD *)v96 + 1);
  if ( *(_DWORD *)v7 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v126 = 4LL;
    v8 = wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18055F718 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = *(_QWORD *)(v7 + 8);
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    UserData.Reserved = 2;
    v122 = &unk_18055F723;
    v123 = 37;
    v124 = 1;
    EventWriteTransfer(*(_QWORD *)(v7 + 32), &EventDescriptor, &activity.m_pActivityData->m_Id, v8, 3u, &UserData);
  }
  if ( !activity.m_callbackHolder.m_threadId )
  {
    v9 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_117;
    v10 = GetCurrentThreadId();
    v11 = (signed __int64 *)&v9->m_hashArray[v10 % 0xA];
    v12 = *v11;
    if ( *v11 )
    {
      while ( *(_DWORD *)(v12 + 8) != (_DWORD)v10 )
      {
        v12 = *(_QWORD *)(v12 + 16);
        if ( !v12 )
          goto LABEL_113;
      }
      goto LABEL_15;
    }
LABEL_113:
    ProcessHeap = GetProcessHeap();
    v55 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v12 = (signed __int64)v55;
    if ( v55 )
    {
      *(_QWORD *)v55 = 0LL;
      v55[2] = v10;
      *((_QWORD *)v55 + 2) = 0LL;
      _m_prefetchw(v11);
      do
      {
        v56 = *v11;
        *(_QWORD *)(v12 + 16) = *v11;
      }
      while ( v56 != _InterlockedCompareExchange64(v11, v12, v56) );
    }
    else
    {
LABEL_117:
      v12 = 0LL;
    }
LABEL_15:
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)v12;
    if ( v12 )
    {
      activity.m_callbackHolder.m_pNext = *(wil::details::ThreadFailureCallbackHolder **)v12;
      *(_QWORD *)v12 = &activity.m_callbackHolder;
      activity.m_callbackHolder.m_threadId = GetCurrentThreadId();
    }
  }
  clientWindowState.ptr_ = 0LL;
  v13 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
  LODWORD(v14) = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x220u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v13);
    goto LABEL_28;
  }
  v15 = args->get_EventType(args, &eventType);
  LODWORD(v14) = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x223u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v15);
    goto LABEL_28;
  }
  vidComponent = 0;
  v16 = view->get_ViewInstanceId(view, &vidComponent);
  LODWORD(v14) = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x227u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v16);
    goto LABEL_28;
  }
  if ( eventType == ViewEventType_ViewCreated )
  {
    m_providerHandle = wil::details::static_lazy<CUITelemetry>::get(
                         v17,
                         lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( m_providerHandle->LevelPlus1 > 5 )
    {
      p_vidComponent = &vidComponent;
      v132 = 4LL;
      *(_DWORD *)&v107.Id = ((unsigned int)&unk_18055F3CA - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v107.Level = 5;
      v107.Keyword = 0LL;
      v127.Ptr = (unsigned __int64)m_providerHandle->ProviderMetadataPtr;
      v127.Size = *(unsigned __int16 *)v127.Ptr;
      v127.Reserved = 2;
      v128 = &unk_18055F3D5;
      v129 = 34;
      v130 = 1;
      EventWriteTransfer(m_providerHandle->RegHandle, &v107, &activity.m_pActivityData->m_Id, 0LL, 3u, &v127);
    }
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetCachedFeatureEnabledState(v25);
    v83 = 0;
    LOBYTE(v84) = 3;
    *(_DWORD *)&v94.version = 0;
    *(_WORD *)&v94.stage = v84;
    v92 = 3;
    v115 = *wil_details_RecordUsageInPropertyCache(
              &result,
              &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
              wil_details_ServiceReportingKind_DeviceUsage,
              0,
              1u);
    if ( g_wil_details_recordFeatureUsage )
    {
      if ( g_wil_details_recordFeatureUsage == wil::details::RecordFeatureUsageCallback )
        wil::details::RecordFeatureUsageCallback(
          0x9AD6A6u,
          &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
          &v115);
      else
        g_wil_details_recordFeatureUsage(
          0x9AD6A6u,
          &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
          &v115);
      if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
      {
        v113[0] = 0LL;
        v114 = 0;
        v113[1] = 2LL;
        g_wil_details_recordFeatureUsage(10147494u, 0LL, (wil_details_RecordUsageResult *)v113);
      }
    }
    if ( !v115.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(0x9AD6A6u, &v94, 0LL, 1, (const wil_ReportingKind *)&v92, 0LL, 0, 1uLL);
    viewForProperties.ptr_ = 0LL;
    v27 = view->QueryInterface(view, &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f, (void **)&viewForProperties);
    LODWORD(v14) = v27;
    if ( v27 < 0 )
    {
      v57 = 564;
    }
    else
    {
      v27 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", 1u);
      LODWORD(v14) = v27;
      if ( v27 < 0 )
      {
        v57 = 565;
      }
      else
      {
        v27 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_DialogsEnabled", 1u);
        LODWORD(v14) = v27;
        if ( v27 < 0 )
        {
          v57 = 566;
        }
        else
        {
          v27 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsSuspendable", 0);
          LODWORD(v14) = v27;
          if ( v27 < 0 )
          {
            v57 = 567;
          }
          else
          {
            v27 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_HostRights", 0);
            LODWORD(v14) = v27;
            if ( v27 >= 0 )
            {
              ptr = viewForProperties.ptr_;
              if ( viewForProperties.ptr_ )
              {
                viewForProperties.ptr_ = 0LL;
                ptr->Release(ptr);
              }
              v29 = view->Navigate(view, NavigationLevel_Visible);
              LODWORD(v14) = v29;
              if ( v29 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x23Du,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v29);
                goto LABEL_28;
              }
              vidHost = 0;
              propertySet.ptr_ = 0LL;
              args->get_EventContext(args, (Windows::Foundation::Collections::IPropertySet **)&propertySet);
              propertySetHelper.m_propSetInsp.ptr_ = propertySet.ptr_;
              if ( propertySet.ptr_ )
                propertySet.ptr_->AddRef(propertySet.ptr_);
              HostViewIdKey.hstr_ = 0LL;
              v30 = -1LL;
              do
                ++v30;
              while ( c_HostViewIdPropertyKey[v30] );
              if ( v30 > 0xFFFFFFFF )
              {
                RaiseException(0x80070216, 1u, 0, 0LL);
                JUMPOUT(0x18012C52ALL);
              }
              if ( (int)v30 + 1 < (unsigned int)v30 )
                goto LABEL_154;
              StringReference = WindowsCreateStringReference(
                                  c_HostViewIdPropertyKey,
                                  v30,
                                  &HostViewIdKey.header_,
                                  &HostViewIdKey.hstr_);
              if ( StringReference < 0 )
              {
                RaiseException(StringReference, 1u, 0, 0LL);
              }
              else
              {
                v33 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
                        &propertySetHelper,
                        HostViewIdKey.hstr_,
                        v32,
                        &vidHost);
                v14 = (HSTRING)(unsigned int)v33;
                if ( v33 >= 0 )
                {
                  string = 0LL;
                  v34 = -1LL;
                  do
                    ++v34;
                  while ( c_IsDisconnected[v34] );
                  if ( v34 > 0xFFFFFFFF )
                  {
                    RaiseException(0x80070216, 1u, 0, 0LL);
                    JUMPOUT(0x18012C57BLL);
                  }
                  if ( (int)v34 + 1 >= (unsigned int)v34 )
                  {
                    v35 = WindowsCreateStringReference(c_IsDisconnected, v34, &hstringHeader, &string);
                    if ( v35 < 0 )
                    {
                      RaiseException(v35, 1u, 0, 0LL);
                      propVal = 0LL;
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v58 + 16LL))(v58);
                    }
                    else
                    {
                      v14 = string;
                      propVal = 0LL;
                    }
                    LODWORD(v14) = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                                     &propertySetHelper,
                                     v14,
                                     &propVal);
                    if ( (int)v14 >= 0 )
                    {
                      v36 =  Windows::Foundation::IPropertyValue::`vcall'{144,{flat}}(propVal, v71);
                      LODWORD(v14) = v36;
                      if ( v36 >= 0 )
                      {
                        v37 = propVal;
                        if ( propVal )
                        {
                          propVal = 0LL;
                          v37->Release(v37);
                        }
                        goto LABEL_77;
                      }
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        0x2Fu,
                        "internal\\onecoreshell\\inc\\propertysethelpers.h",
                        v36);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&propVal);
                    v59 = v71[0];
                    if ( (int)v14 < 0 )
                      v59 = 0;
                    v71[0] = v59;
LABEL_77:
                    string = 0LL;
                    pidHost = 0;
                    HostProcessIdKey.hstr_ = 0LL;
                    v38 = -1LL;
                    do
                      ++v38;
                    while ( c_HostProcessIdPropertyKey[v38] );
                    if ( v38 > 0xFFFFFFFF )
                    {
                      RaiseException(0x80070216, 1u, 0, 0LL);
                      JUMPOUT(0x18012C5FELL);
                    }
                    if ( (int)v38 + 1 < (unsigned int)v38 )
                    {
                      RaiseException(0x80070216, 1u, 0, 0LL);
                      JUMPOUT(0x18012C717LL);
                    }
                    v39 = WindowsCreateStringReference(
                            c_HostProcessIdPropertyKey,
                            v38,
                            &HostProcessIdKey.header_,
                            &HostProcessIdKey.hstr_);
                    if ( v39 < 0 )
                    {
                      RaiseException(v39, 1u, 0, 0LL);
                    }
                    else
                    {
                      v41 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
                              &propertySetHelper,
                              HostProcessIdKey.hstr_,
                              v40,
                              &pidHost);
                      LODWORD(v14) = v41;
                      if ( v41 >= 0 )
                      {
                        v42 = pidHost;
                        if ( vidHost )
                        {
                          hostIdentifier.type = CRSIdType_ViewInstanceId;
                          hostIdentifier.vid = vidHost;
                        }
                        else
                        {
                          hostIdentifier.type = CRSIdType_ProcessId;
                          ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, pidHost);
                        }
                        viewAsIInspectable.ptr_ = 0LL;
                        v43 = view->QueryInterface(
                                view,
                                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                (void **)&viewAsIInspectable);
                        LODWORD(v14) = v43;
                        if ( v43 < 0 )
                        {
                          v60 = 605;
                        }
                        else if ( v71[0] )
                        {
                          v102 = *(_QWORD *)&hostIdentifier.type;
                          v103 = v42;
                          v43 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, __int64 *, _QWORD, IInspectable *))this->m_componentRelationshipStore.ptr_->RegisterDisconnectedComponent)(
                                  this->m_componentRelationshipStore.ptr_,
                                  &v102,
                                  vidComponent,
                                  viewAsIInspectable.ptr_);
                          LODWORD(v14) = v43;
                          if ( v43 >= 0 )
                          {
LABEL_88:
                            v43 = ComponentUIPlugin::_RegisterForWindowReadiness(this, view);
                            LODWORD(v14) = v43;
                            if ( v43 >= 0 )
                            {
                              v44 = viewAsIInspectable.ptr_;
                              if ( viewAsIInspectable.ptr_ )
                              {
                                viewAsIInspectable.ptr_ = 0LL;
                                v44->Release(v44);
                              }
                              HostProcessIdKey.hstr_ = 0LL;
                              HostViewIdKey.hstr_ = 0LL;
                              v45 = propertySetHelper.m_propSetInsp.ptr_;
                              if ( propertySetHelper.m_propSetInsp.ptr_ )
                              {
                                propertySetHelper.m_propSetInsp.ptr_ = 0LL;
                                v45->Release(v45);
                              }
                              v46 = propertySet.ptr_;
                              if ( propertySet.ptr_ )
                              {
                                propertySet.ptr_ = 0LL;
                                v46->Release(v46);
                              }
                              goto LABEL_27;
                            }
                            v60 = 614;
                            goto LABEL_149;
                          }
                          v60 = 608;
                        }
                        else
                        {
                          v104 = *(_QWORD *)&hostIdentifier.type;
                          v105 = v42;
                          v43 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, __int64 *, _QWORD, _QWORD, IInspectable *))this->m_componentRelationshipStore.ptr_->RegisterHostComponentPair)(
                                  this->m_componentRelationshipStore.ptr_,
                                  &v104,
                                  pidHost,
                                  vidComponent,
                                  viewAsIInspectable.ptr_);
                          LODWORD(v14) = v43;
                          if ( v43 >= 0 )
                            goto LABEL_88;
                          v60 = 612;
                        }
LABEL_149:
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          v60,
                          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                          v43);
                        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&viewAsIInspectable);
                        goto LABEL_150;
                      }
                    }
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x24Du,
                      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v41);
LABEL_150:
                    HostProcessIdKey.hstr_ = 0LL;
                    goto LABEL_151;
                  }
                  RaiseException(0x80070216, 1u, 0, 0LL);
LABEL_154:
                  RaiseException(0x80070216, 1u, 0, 0LL);
                  goto LABEL_155;
                }
              }
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x247u,
                "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                v33);
LABEL_151:
              HostViewIdKey.hstr_ = 0LL;
              Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propertySetHelper.m_propSetInsp);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&propertySet);
              goto LABEL_28;
            }
            v57 = 568;
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v57,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
    goto LABEL_28;
  }
  if ( eventType == ViewEventType_ViewDestroyed )
  {
    v47 = wil::details::static_lazy<CUITelemetry>::get(
            v17,
            lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_)->m_providerHandle;
    if ( v47->LevelPlus1 > 5 )
    {
      v137 = &vidComponent;
      v138 = 4LL;
      *(_DWORD *)&v108.Id = ((unsigned int)&unk_18055F39A - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v108.Level = 5;
      v108.Keyword = 0LL;
      v133.Ptr = (unsigned __int64)v47->ProviderMetadataPtr;
      v133.Size = *(unsigned __int16 *)v133.Ptr;
      v133.Reserved = 2;
      v134 = &unk_18055F3A5;
      v135 = 36;
      v136 = 1;
      EventWriteTransfer(v47->RegHandle, &v108, &activity.m_pActivityData->m_Id, 0LL, 3u, &v133);
    }
    isComponentDisconnected = 0;
    v48 = this->m_componentRelationshipStore.ptr_->IsComponentDisconnected(
            this->m_componentRelationshipStore.ptr_,
            vidComponent,
            &isComponentDisconnected);
    LODWORD(v14) = v48;
    if ( v48 >= 0 )
    {
      if ( isComponentDisconnected )
        goto LABEL_99;
      viewCloseEventHandle.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
        &viewCloseEventHandle,
        0LL);
      v51 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>;
      GetViewEventHandle = this->GetViewEventHandle;
      if ( (char *)GetViewEventHandle == (char *)ComponentUIPlugin::GetViewEventHandle )
        ViewEventHandle = ComponentUIPlugin::GetViewEventHandle(
                            (ComponentUIPlugin *)v51,
                            vidComponent,
                            VIEW_CLOSE_EVENT,
                            &viewCloseEventHandle.m_ptr);
      else
        ViewEventHandle = GetViewEventHandle(v51, vidComponent, VIEW_CLOSE_EVENT, &viewCloseEventHandle.m_ptr);
      LODWORD(v14) = ViewEventHandle;
      if ( ViewEventHandle < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x271u,
          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          ViewEventHandle);
      }
      else
      {
        if ( viewCloseEventHandle.m_ptr )
        {
          wil::details::SetEvent(viewCloseEventHandle.m_ptr);
          if ( viewCloseEventHandle.m_ptr )
            wil::details::CloseHandle(viewCloseEventHandle.m_ptr);
LABEL_99:
          EnterCriticalSection(&this->_cs.cs_);
          lock.sync_ = &this->_cs.cs_;
          v49 = this->m_componentRelationshipStore.ptr_->GetTokenClientWindowReadyForPresentationChangedForComponent(
                  this->m_componentRelationshipStore.ptr_,
                  vidComponent,
                  &tokenClientWindowReadyForPresentationChanged);
          LODWORD(v14) = v49;
          if ( v49 < 0 )
          {
            v62 = 633;
          }
          else
          {
            zeroToken.value = 0LL;
            v49 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, _QWORD))this->m_componentRelationshipStore.ptr_->SetTokenClientWindowReadyForPresentationChangedForComponent)(
                    this->m_componentRelationshipStore.ptr_,
                    vidComponent);
            LODWORD(v14) = v49;
            if ( v49 >= 0 )
            {
              if ( this != (ComponentUIPlugin *)-176LL )
              {
                LeaveCriticalSection(&this->_cs.cs_);
                lock.sync_ = 0LL;
              }
              ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
                clientWindowState.ptr_,
                tokenClientWindowReadyForPresentationChanged.value);
              v50 = this->m_componentRelationshipStore.ptr_->UnregisterComponent(
                      this->m_componentRelationshipStore.ptr_,
                      vidComponent);
              LODWORD(v14) = v50;
              if ( v50 >= 0 )
                goto LABEL_27;
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x27Fu,
                "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                v50);
              goto LABEL_28;
            }
            v62 = 636;
          }
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v62,
            "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
            v49);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
          goto LABEL_28;
        }
        LODWORD(v14) = wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         0x272u,
                         "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
      }
      m_ptr = viewCloseEventHandle.m_ptr;
      if ( !viewCloseEventHandle.m_ptr )
        goto LABEL_28;
      goto LABEL_159;
    }
LABEL_155:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x26Cu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v48);
    goto LABEL_28;
  }
  if ( eventType != ViewEventType_PopupUIShowingChanged )
  {
    InitOnceBeginInitialize(&`CUITelemetry::Instance'::`2'::wrapper, 0, &v93, &v98);
    if ( v93 )
    {
      v98 = &stru_180636578;
      stru_180636578.__vftable = (wil::TraceLoggingProvider_vtbl *)ImmersiveIconsLogging::`vftable';
      qword_180636590 = (_TlgProvider_t *)&`CUITelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register(&stru_180636578, qword_180636590);
      InitOnceComplete(&`CUITelemetry::Instance'::`2'::wrapper, 0, &stru_180636578);
    }
    v19 = *((_QWORD *)v98 + 1);
    if ( *(_DWORD *)v19 > 5u )
    {
      v143 = &vidComponent;
      v144 = 4LL;
      *(_DWORD *)&v109.Id = ((unsigned int)&unk_18055F334 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      *(_DWORD *)&v109.Level = 5;
      v109.Keyword = 0LL;
      v139.Ptr = *(_QWORD *)(v19 + 8);
      v139.Size = *(unsigned __int16 *)v139.Ptr;
      v139.Reserved = 2;
      v140 = &unk_18055F33F;
      v141 = 39;
      v142 = 1;
      EventWriteTransfer(*(_QWORD *)(v19 + 32), &v109, &activity.m_pActivityData->m_Id, 0LL, 3u, &v139);
    }
    goto LABEL_27;
  }
  CUITelemetry::ViewEvent::ViewEventPopUIShowing<unsigned int &>(&activity, &vidComponent);
  v74[0] = 0;
  v63 = this->m_componentRelationshipStore.ptr_->IsComponentDisconnected(
          this->m_componentRelationshipStore.ptr_,
          vidComponent,
          v74);
  LODWORD(v14) = v63;
  if ( v63 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x285u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v63);
    goto LABEL_28;
  }
  if ( v74[0] )
  {
LABEL_27:
    wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v18);
    LODWORD(v14) = 0;
    goto LABEL_28;
  }
  modalDialogEventHandle.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &modalDialogEventHandle,
    0LL);
  v64 = this->GetViewEventHandle(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,Microsoft::WRL::FtmBase>,
          vidComponent,
          MODAL_DIALOG_EVENT,
          (void **)&modalDialogEventHandle);
  LODWORD(v14) = v64;
  if ( v64 >= 0 )
  {
    if ( modalDialogEventHandle.m_ptr )
    {
      wil::details::SetEvent(modalDialogEventHandle.m_ptr);
      if ( modalDialogEventHandle.m_ptr )
        wil::details::CloseHandle(modalDialogEventHandle.m_ptr);
      goto LABEL_27;
    }
    LODWORD(v14) = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     0x28Bu,
                     "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28Au,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v64);
  }
  m_ptr = modalDialogEventHandle.m_ptr;
  if ( modalDialogEventHandle.m_ptr )
LABEL_159:
    wil::details::CloseHandle(m_ptr);
LABEL_28:
  v20 = clientWindowState.ptr_;
  if ( clientWindowState.ptr_ )
  {
    clientWindowState.ptr_ = 0LL;
    v20->Release(v20);
  }
  activity.__vftable = (CUITelemetry::ViewEvent_vtbl *)CUITelemetry::ViewEvent::`vftable';
  v21 = 1;
  m_pCopy = activity.m_sharedActivityData.m_pCopy;
  if ( !activity.m_sharedActivityData.m_pCopy )
    goto LABEL_31;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<CreativeFramework::Logging::ShellPlacementLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType> *)&activity,
    &v100);
  m_pCopy = activity.m_sharedActivityData.m_pCopy;
  if ( !activity.m_sharedActivityData.m_pCopy || activity.m_sharedActivityData.m_pCopy->m_refCount != 1 )
  {
    v21 = 0;
    wil::details::shared_object<wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&activity.m_sharedActivityData);
    m_pCopy = activity.m_sharedActivityData.m_pCopy;
  }
  v23 = (wil::details::static_lazy<CUITelemetry> *)v100.m_ptr;
  if ( v100.m_ptr )
  {
    ReleaseSRWLockExclusive(v100.m_ptr);
    m_pCopy = activity.m_sharedActivityData.m_pCopy;
  }
  if ( v21 )
  {
LABEL_31:
    v23 = (wil::details::static_lazy<CUITelemetry> *)activity.m_pActivityData;
    if ( activity.m_pActivityData->m_State == Started )
    {
      hr = activity.m_pActivityData->m_failure.m_failureInfo.hr;
      phr = hr;
      v66 = -2147024322;
      if ( hr < 0 )
        v66 = hr;
      wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopAppXProvider,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        (wil::ActivityBase<DisplayLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplayLogging,_TlgReflectorTag_Param0IsProviderType> *)activity.m_pActivityData,
        v66,
        &phr);
      wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(&activity, phr);
      m_pCopy = activity.m_sharedActivityData.m_pCopy;
    }
  }
  if ( m_pCopy )
  {
    if ( _InterlockedExchangeAdd(&m_pCopy->m_refCount, 0xFFFFFFFF) == 1 )
    {
      v67 = activity.m_sharedActivityData.m_pCopy;
      if ( activity.m_sharedActivityData.m_pCopy )
      {
        wil::ActivityBase<CUITelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CUITelemetry,_TlgReflectorTag_Param0IsProviderType>(&activity.m_sharedActivityData.m_pCopy->m_object);
        operator delete(v67);
      }
    }
    activity.m_sharedActivityData.m_pCopy = 0LL;
  }
  if ( activity.m_activityData.m_failure.m_spStrings.m_pCopy )
  {
    if ( _InterlockedExchangeAdd(activity.m_activityData.m_failure.m_spStrings.m_pCopy, 0xFFFFFFFF) == 1 )
    {
      v68 = GetProcessHeap();
      HeapFree(v68, 0, activity.m_activityData.m_failure.m_spStrings.m_pCopy);
    }
    activity.m_activityData.m_failure.m_spStrings.m_pCopy = 0LL;
    activity.m_activityData.m_failure.m_spStrings.m_size = 0LL;
  }
  if ( activity.m_activityData.m_callContext.m_ownsMessage )
  {
    v69 = GetProcessHeap();
    HeapFree(v69, 0, (LPVOID)activity.m_activityData.m_callContext.contextMessage);
    activity.m_activityData.m_callContext.m_ownsMessage = 0;
  }
  activity.m_activityData.m_callContext.contextMessage = 0LL;
  if ( activity.m_activityData.m_State == Started )
  {
    activity.m_activityData.m_State = Stopped;
    v70 = wil::details::static_lazy<CUITelemetry>::get(
            v23,
            lambda_118efc2810da81fa517ffdfff2ec5234_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(v70->m_providerHandle, &activity.m_activityData.m_Id);
  }
  activity.m_activityData.m_State = Destroyed;
  if ( activity.m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&activity.m_callbackHolder);
  return (unsigned int)v14;
}
