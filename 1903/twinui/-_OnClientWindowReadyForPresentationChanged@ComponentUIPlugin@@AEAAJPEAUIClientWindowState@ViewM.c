/*
 * XREFs of ?_OnClientWindowReadyForPresentationChanged@ComponentUIPlugin@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x1801A37A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000CA88 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180015B6C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800421D4 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180048600 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *clientWindowState,
        Windows::Internal::Shell::ViewManagerInterop::IClientWindowReadyForPresentationChangedEventArgs *args)
{
  HRESULT v6; // eax
  unsigned int LastError; // ebx
  unsigned int v8; // edx
  HRESULT v9; // eax
  const char *v10; // r9
  unsigned int componentViewInstanceId; // [rsp+30h] [rbp-30h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewReadyEventHandle; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> viewWrapper; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+78h] [rbp+18h]
  unsigned __int8 isComponentDisconnected; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int8 isReady; // [rsp+98h] [rbp+38h] BYREF

  v16 = -2LL;
  viewWrapper.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
  v6 = clientWindowState->QueryInterface(
         clientWindowState,
         &GUID_f4a53d68_890b_4931_bdbf_71158377eece,
         (void **)&viewWrapper);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 690;
LABEL_9:
    wil::details::in1diag3::Return_Hr(retaddr, v8, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v6);
    goto LABEL_23;
  }
  v6 = viewWrapper.ptr_->get_ViewInstanceId(viewWrapper.ptr_, &componentViewInstanceId);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 693;
    goto LABEL_9;
  }
  v6 = args->get_ReadyForPresentation(args, &isReady);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 696;
    goto LABEL_9;
  }
  isComponentDisconnected = 0;
  v6 = this->m_componentRelationshipStore.ptr_->IsComponentDisconnected(
         this->m_componentRelationshipStore.ptr_,
         componentViewInstanceId,
         &isComponentDisconnected);
  LastError = v6;
  if ( v6 < 0 )
  {
    v8 = 698;
    goto LABEL_9;
  }
  if ( !isReady || isComponentDisconnected )
    goto LABEL_22;
  EnterCriticalSection(&this->_cs.cs_);
  lock.sync_ = &this->_cs.cs_;
  viewReadyEventHandle.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
    &viewReadyEventHandle,
    0LL);
  v9 = this->GetViewEventHandle(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>,
         componentViewInstanceId,
         VIEW_READY_EVENT,
         (void **)&viewReadyEventHandle);
  LastError = v9;
  if ( v9 >= 0 )
  {
    if ( !viewReadyEventHandle.m_ptr )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x2C2u,
                    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                    v10);
      goto LABEL_16;
    }
    wil::details::SetEvent(viewReadyEventHandle.m_ptr);
    if ( viewReadyEventHandle.m_ptr )
      wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
LABEL_22:
    LastError = 0;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(retaddr, 0x2C1u, "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp", v9);
LABEL_16:
  if ( viewReadyEventHandle.m_ptr )
    wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
LABEL_23:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewWrapper);
  return LastError;
}
