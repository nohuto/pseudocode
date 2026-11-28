/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x180009D80
 * Callers:
 *     ??_GFeatureStateManager@details@wil@@QEAAPEAXI@Z @ 0x180009D60 (--_GFeatureStateManager@details@wil@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180014C54 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180054718 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18011DDB0 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18011E80C (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  void *value; // rcx
  void *v3; // rcx
  void *v4; // rcx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *m_ptr; // r8
  __WIL__WNF_USER_SUBSCRIPTION *v6; // rdi
  FARPROC ProcAddress; // rax
  __WIL__WNF_USER_SUBSCRIPTION *v8; // rdi
  _TP_TIMER *v9; // rcx
  _TP_TIMER *v10; // rcx
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *m_data; // rcx
  HMODULE NtDllModuleHandle; // rax
  HMODULE v13; // rax

  this->m_fInitialized = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_timer,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &this->m_SRUMtimer,
    0LL);
  value = this->m_cachedSRUMUsageTrackingData.m_data.allocation.__ptr_.__value_;
  this->m_cachedSRUMUsageTrackingData.m_data.allocation.__ptr_.__value_ = 0LL;
  if ( value )
    DirectUI::HFree(value);
  v3 = this->m_usageFlushSubscriptions.m_subscriptions.m_data.allocation.__ptr_.__value_;
  this->m_usageFlushSubscriptions.m_subscriptions.m_data.allocation.__ptr_.__value_ = 0LL;
  if ( v3 )
    DirectUI::HFree(v3);
  DeleteCriticalSection(&this->m_usageFlushSubscriptions.m_unsubscribeLock.m_cs);
  v4 = this->m_stateChangeSubscriptions.m_subscriptions.m_data.allocation.__ptr_.__value_;
  this->m_stateChangeSubscriptions.m_subscriptions.m_data.allocation.__ptr_.__value_ = 0LL;
  if ( v4 )
    DirectUI::HFree(v4);
  DeleteCriticalSection(&this->m_stateChangeSubscriptions.m_unsubscribeLock.m_cs);
  m_ptr = this->m_processWideUsageFlushSubscription.m_ptr;
  if ( m_ptr && *(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] )
    wil::details_abi::SubscriptionList::Unsubscribe(
      (wil::details_abi::SubscriptionList *)(*(_QWORD *)&wil::details::g_featureStateManager.m_object.m_raw[24] + 200LL),
      *(wil::srwlock **)&wil::details::g_featureStateManager.m_object.m_raw[24],
      m_ptr);
  v6 = this->m_wnfUserSubscription.m_ptr;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( v6 )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(v6);
      ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v8 = this->m_wnfMachineSubscription.m_ptr;
  if ( v8 )
  {
    if ( ProcAddress
      || (v13 = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(v13, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION *))ProcAddress)(v8);
    }
  }
  v9 = this->m_SRUMtimer.m_ptr;
  if ( v9 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v9);
  v10 = this->m_timer.m_ptr;
  if ( v10 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v10);
  m_data = this->m_dataStorage.m_data;
  if ( m_data )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(m_data);
}
