/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x18008C8B4
 * Callers:
 *     ?Destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x18008D0E8 (-Destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 * Callees:
 *     GetProcAddress @ 0x18001FD50 (GetProcAddress.c)
 *     ??1SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18008C9DC (--1SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18008D068 (-Destroy@-$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_T.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x18008E840 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x18008F09C (-UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@URtlThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x18008F6A8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180091840 (-MemoryFree@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1800C3930 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  void *v2; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v3; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v4; // rcx
  __int64 v5; // rdi
  FARPROC RtlUnsubscribeWnfNotificationWaitForCompletion; // rax
  HMODULE NtDllModuleHandle; // rax
  __int64 v8; // rdi
  HMODULE v9; // rax
  _TP_TIMER *v10; // rcx
  _TP_TIMER *v11; // rcx
  void *v12; // rcx

  *(_BYTE *)this = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (char *)this + 48,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (char *)this + 56,
    0LL);
  v2 = (void *)*((_QWORD *)this + 33);
  if ( v2 )
    MemoryFree(v2);
  wil::details_abi::SubscriptionList::~SubscriptionList((wil::details::FeatureStateManager *)((char *)this + 168));
  wil::details_abi::SubscriptionList::~SubscriptionList((wil::details::FeatureStateManager *)((char *)this + 96));
  v4 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*((_QWORD *)this + 11);
  if ( v4 )
    wil::details::UnsubscribeProcessWideUsageFlush(v4, v3);
  v5 = *((_QWORD *)this + 10);
  RtlUnsubscribeWnfNotificationWaitForCompletion = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( v5 )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          RtlUnsubscribeWnfNotificationWaitForCompletion = GetProcAddress(
                                                             NtDllModuleHandle,
                                                             "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))RtlUnsubscribeWnfNotificationWaitForCompletion) != 0LL) )
    {
      ((void (__fastcall *)(__int64))RtlUnsubscribeWnfNotificationWaitForCompletion)(v5);
      RtlUnsubscribeWnfNotificationWaitForCompletion = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v8 = *((_QWORD *)this + 9);
  if ( v8 )
  {
    if ( RtlUnsubscribeWnfNotificationWaitForCompletion
      || (v9 = wil_details_GetNtDllModuleHandle(),
          RtlUnsubscribeWnfNotificationWaitForCompletion = GetProcAddress(
                                                             v9,
                                                             "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))RtlUnsubscribeWnfNotificationWaitForCompletion) != 0LL) )
    {
      ((void (__fastcall *)(__int64))RtlUnsubscribeWnfNotificationWaitForCompletion)(v8);
    }
  }
  v10 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v10 )
    wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(v10);
  v11 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v11 )
    wil::details::DestroyThreadPoolTimer<wil::details::RtlThreadPoolMethods,0>::Destroy(v11);
  v12 = (void *)*((_QWORD *)this + 2);
  if ( v12 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v12);
}
