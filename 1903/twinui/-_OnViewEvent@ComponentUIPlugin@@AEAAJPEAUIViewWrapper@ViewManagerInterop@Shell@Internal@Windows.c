/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x1801A39A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x18004CA24 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ??$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x18004CB9C (--$GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyVa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801A1F4C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x1801A35A8 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1801A4394 (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  HRESULT v6; // eax
  unsigned int LastError; // edi
  unsigned int v8; // edx
  wil::ReportingKind v9; // edx
  bool v10; // cl
  unsigned __int64 v11; // r8
  HRESULT v12; // eax
  unsigned int v13; // edx
  INtUserViewWrapper *ptr; // rcx
  INtUserViewWrapper *v15; // rcx
  Microsoft::WRL::Details::Dummy v16; // r8
  HRESULT (__fastcall *v17)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v18; // eax
  Microsoft::WRL::Details::Dummy v19; // r8
  unsigned int v20; // edx
  __int64 v21; // rax
  HRESULT (__fastcall *v22)(Windows::Foundation::IPropertyValue *, unsigned __int8 *); // r8
  int v23; // eax
  unsigned __int8 v24; // r13
  Microsoft::WRL::Details::Dummy v25; // r8
  HRESULT (__fastcall *v26)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v27; // eax
  unsigned int v28; // r12d
  HRESULT v29; // eax
  unsigned int v30; // edx
  HRESULT v31; // eax
  const char *v32; // r9
  HRESULT v33; // eax
  unsigned int v34; // edx
  HRESULT v35; // eax
  const char *v36; // r9
  unsigned __int8 isComponentDisconnected[4]; // [rsp+30h] [rbp-A9h] BYREF
  unsigned int vidComponent; // [rsp+34h] [rbp-A5h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > modalDialogEventHandle; // [rsp+38h] [rbp-A1h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+40h] [rbp-99h] BYREF
  EventRegistrationToken tokenClientWindowReadyForPresentationChanged; // [rsp+48h] [rbp-91h] BYREF
  unsigned int pidHost; // [rsp+50h] [rbp-89h] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier hostIdentifier; // [rsp+60h] [rbp-79h] BYREF
  HSTRING__ *vidHost; // [rsp+70h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+78h] [rbp-61h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+80h] [rbp-59h] BYREF
  __int64 v48; // [rsp+88h] [rbp-51h]
  Microsoft::WRL::Wrappers::HStringReference HostProcessIdKey; // [rsp+90h] [rbp-49h] BYREF
  Microsoft::WRL::Wrappers::HStringReference HostViewIdKey; // [rsp+B0h] [rbp-29h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v51; // [rsp+D0h] [rbp-9h] BYREF
  void *retaddr; // [rsp+138h] [rbp+5Fh]

  v48 = -2LL;
  clientWindowState.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
  v6 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 568;
LABEL_67:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
    goto LABEL_78;
  }
  v6 = args->get_EventType(args, &eventType);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 571;
    goto LABEL_67;
  }
  vidComponent = 0;
  v6 = view->get_ViewInstanceId(view, &vidComponent);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 575;
    goto LABEL_67;
  }
  if ( eventType == ViewEventType_ViewCreated )
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v10, v9, v11);
    viewForProperties.ptr_ = 0LL;
    v12 = view->QueryInterface(view, &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f, (void **)&viewForProperties);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 587;
      goto LABEL_18;
    }
    v12 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsShowRequested", 1u);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 588;
      goto LABEL_18;
    }
    v12 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_DialogsEnabled", 1u);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 589;
      goto LABEL_18;
    }
    v12 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_IsSuspendable", 0);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 590;
      goto LABEL_18;
    }
    v12 = viewForProperties.ptr_->SetLightweightProperty(viewForProperties.ptr_, L"CUI_HostRights", 0);
    LastError = v12;
    if ( v12 < 0 )
    {
      v13 = 591;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v12);
      ptr = viewForProperties.ptr_;
      if ( viewForProperties.ptr_ )
      {
        viewForProperties.ptr_ = 0LL;
        ptr->Release(ptr);
      }
      goto LABEL_78;
    }
    v15 = viewForProperties.ptr_;
    if ( viewForProperties.ptr_ )
    {
      viewForProperties.ptr_ = 0LL;
      v15->Release(v15);
    }
    LODWORD(vidHost) = 0;
    modalDialogEventHandle.m_ptr = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&modalDialogEventHandle);
    args->get_EventContext(args, (Windows::Foundation::Collections::IPropertySet **)&modalDialogEventHandle);
    viewForProperties.ptr_ = (INtUserViewWrapper *)modalDialogEventHandle.m_ptr;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&viewForProperties);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &HostViewIdKey,
      (const wchar_t **)&c_HostViewIdPropertyKey,
      v16);
    v18 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&viewForProperties,
            HostViewIdKey.hstr_,
            v17,
            &vidHost);
    LastError = v18;
    if ( v18 < 0 )
    {
      v20 = 602;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v18);
LABEL_45:
      HostViewIdKey.hstr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewForProperties);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&modalDialogEventHandle);
      goto LABEL_78;
    }
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v51, (const wchar_t **)&c_IsDisconnected, v19);
    v23 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&viewForProperties,
            *(HSTRING__ **)(v21 + 24),
            v22,
            isComponentDisconnected);
    v24 = isComponentDisconnected[0];
    if ( v23 < 0 )
      v24 = 0;
    v51.hstr_ = 0LL;
    v18 = view->Navigate(
            view,
            (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)(v24 != 0
                                                                          ? NavigationLevel_Inactive
                                                                          : NavigationLevel_Visible));
    LastError = v18;
    if ( v18 < 0 )
    {
      v20 = 608;
      goto LABEL_28;
    }
    pidHost = 0;
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &HostProcessIdKey,
      (const wchar_t **)&c_HostProcessIdPropertyKey,
      v25);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned int>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&viewForProperties,
            HostProcessIdKey.hstr_,
            v26,
            (HSTRING__ **)&pidHost);
    LastError = v27;
    if ( v27 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x265u,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v27);
LABEL_44:
      HostProcessIdKey.hstr_ = 0LL;
      goto LABEL_45;
    }
    v28 = pidHost;
    if ( (_DWORD)vidHost )
    {
      hostIdentifier.type = CRSIdType_ViewInstanceId;
      hostIdentifier.vid = (unsigned int)vidHost;
    }
    else
    {
      hostIdentifier.type = CRSIdType_ProcessId;
      ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, pidHost);
    }
    tokenClientWindowReadyForPresentationChanged.value = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tokenClientWindowReadyForPresentationChanged);
    v29 = view->QueryInterface(
            view,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            (void **)&tokenClientWindowReadyForPresentationChanged);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 629;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v29);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tokenClientWindowReadyForPresentationChanged);
      goto LABEL_44;
    }
    hostIdentifier.pid = v28;
    if ( v24 )
    {
      v29 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier *, _QWORD, __int64))this->m_componentRelationshipStore.ptr_->RegisterDisconnectedComponent)(
              this->m_componentRelationshipStore.ptr_,
              &hostIdentifier,
              vidComponent,
              tokenClientWindowReadyForPresentationChanged.value);
      LastError = v29;
      if ( v29 < 0 )
      {
        v30 = 632;
        goto LABEL_43;
      }
    }
    else
    {
      v29 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier *, _QWORD, _QWORD, __int64))this->m_componentRelationshipStore.ptr_->RegisterHostComponentPair)(
              this->m_componentRelationshipStore.ptr_,
              &hostIdentifier,
              pidHost,
              vidComponent,
              tokenClientWindowReadyForPresentationChanged.value);
      LastError = v29;
      if ( v29 < 0 )
      {
        v30 = 636;
        goto LABEL_43;
      }
    }
    v29 = ComponentUIPlugin::_RegisterForWindowReadiness(this, view);
    LastError = v29;
    if ( v29 < 0 )
    {
      v30 = 638;
      goto LABEL_43;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tokenClientWindowReadyForPresentationChanged);
    HostProcessIdKey.hstr_ = 0LL;
    HostViewIdKey.hstr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewForProperties);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&modalDialogEventHandle);
LABEL_77:
    LastError = 0;
    goto LABEL_78;
  }
  if ( eventType == ViewEventType_ViewDestroyed )
  {
    isComponentDisconnected[0] = 0;
    v6 = this->m_componentRelationshipStore.ptr_->IsComponentDisconnected(
           this->m_componentRelationshipStore.ptr_,
           vidComponent,
           isComponentDisconnected);
    LastError = v6;
    if ( v6 < 0 )
    {
      v8 = 643;
      goto LABEL_67;
    }
    if ( !isComponentDisconnected[0] )
    {
      modalDialogEventHandle.m_ptr = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        &modalDialogEventHandle,
        0LL);
      v31 = this->GetViewEventHandle(
              &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>,
              vidComponent,
              VIEW_CLOSE_EVENT,
              (void **)&modalDialogEventHandle);
      LastError = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x288u,
          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v31);
        goto LABEL_73;
      }
      if ( !modalDialogEventHandle.m_ptr )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x289u,
                      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                      v32);
        goto LABEL_73;
      }
      wil::details::SetEvent(modalDialogEventHandle.m_ptr);
      if ( modalDialogEventHandle.m_ptr )
        wil::details::CloseHandle(modalDialogEventHandle.m_ptr);
    }
    EnterCriticalSection(&this->_cs.cs_);
    modalDialogEventHandle.m_ptr = &this->_cs;
    v33 = this->m_componentRelationshipStore.ptr_->GetTokenClientWindowReadyForPresentationChangedForComponent(
            this->m_componentRelationshipStore.ptr_,
            vidComponent,
            &tokenClientWindowReadyForPresentationChanged);
    LastError = v33;
    if ( v33 >= 0 )
    {
      v33 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, _QWORD, _QWORD))this->m_componentRelationshipStore.ptr_->SetTokenClientWindowReadyForPresentationChangedForComponent)(
              this->m_componentRelationshipStore.ptr_,
              vidComponent,
              0LL);
      LastError = v33;
      if ( v33 >= 0 )
      {
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&modalDialogEventHandle);
        ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
          clientWindowState.ptr_,
          tokenClientWindowReadyForPresentationChanged.value);
        v6 = this->m_componentRelationshipStore.ptr_->UnregisterComponent(
               this->m_componentRelationshipStore.ptr_,
               vidComponent);
        LastError = v6;
        if ( v6 < 0 )
        {
          v8 = 662;
          goto LABEL_67;
        }
        goto LABEL_77;
      }
      v34 = 659;
    }
    else
    {
      v34 = 656;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v34, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v33);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)&modalDialogEventHandle);
    goto LABEL_78;
  }
  if ( eventType != ViewEventType_PopupUIShowingChanged )
    goto LABEL_77;
  isComponentDisconnected[0] = 0;
  v6 = this->m_componentRelationshipStore.ptr_->IsComponentDisconnected(
         this->m_componentRelationshipStore.ptr_,
         vidComponent,
         isComponentDisconnected);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 667;
    goto LABEL_67;
  }
  if ( isComponentDisconnected[0] )
    goto LABEL_77;
  modalDialogEventHandle.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &modalDialogEventHandle,
    0LL);
  v35 = this->GetViewEventHandle(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>,
          vidComponent,
          MODAL_DIALOG_EVENT,
          (void **)&modalDialogEventHandle);
  LastError = v35;
  if ( v35 >= 0 )
  {
    if ( modalDialogEventHandle.m_ptr )
    {
      wil::details::SetEvent(modalDialogEventHandle.m_ptr);
      if ( modalDialogEventHandle.m_ptr )
        wil::details::CloseHandle(modalDialogEventHandle.m_ptr);
      goto LABEL_77;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x2A1u,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v36);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x2A0u,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v35);
  }
LABEL_73:
  if ( modalDialogEventHandle.m_ptr )
    wil::details::CloseHandle(modalDialogEventHandle.m_ptr);
LABEL_78:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&clientWindowState);
  return LastError;
}
