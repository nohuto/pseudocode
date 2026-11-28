/*
 * XREFs of ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x180093274
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__ @ 0x18013D060 (wil--details--_dynamic_atexit_destructor_for__g_featureStateManager__.c)
 * Callees:
 *     ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180021770 (-ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z @ 0x18003A17C (-acquire@-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18007B6B4 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x180093410 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?ReleaseMutex@details@wil@@YAXPEAX@Z @ 0x1800AD1A0 (-ReleaseMutex@details@wil@@YAXPEAX@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800B01BC (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ @ 0x1801B9024 (-Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1801BAF48 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-ReleaseMutex@details@wil@@YAX0@ZU-$i.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x1801C2414 (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1801C2A10 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z @ 0x1801C3360 (-UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z.c)
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x1801C3440 (-UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x1801C3470 (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 */

void __fastcall wil::manually_managed_shutdown_aware_object<wil::details::FeatureStateManager>::destroy(wil *a1)
{
  HANDLE *v1; // rbx
  bool v2; // zf
  int v3; // eax
  void *v4; // rdx
  DirectUI *v5; // rcx
  DirectUI *v6; // rcx
  void *v7; // rdx
  DirectUI *v8; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v9; // rdx
  wil *v10; // rcx
  void *v11; // rdx
  HANDLE v12; // rax
  wil::details *v13; // rcx
  HANDLE ProcessHeap; // rax
  wil::details *v15; // [rsp+30h] [rbp-19h] BYREF
  wil::details *v16[13]; // [rsp+38h] [rbp-11h] BYREF

  if ( wil::details::g_processShutdownInProgress )
    goto LABEL_2;
  v3 = (int)wil::details::g_pfnDllShutdownInProgress;
  if ( wil::details::g_pfnDllShutdownInProgress )
    v3 = wil::details::g_pfnDllShutdownInProgress();
  if ( v3 )
  {
LABEL_2:
    v1 = (HANDLE *)lpMem;
    wil::details::g_featureStateManager = 0;
    if ( !lpMem )
      return;
    if ( !wil::ProcessShutdownInProgress(a1) )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        v1 + 1,
        v16);
      v2 = (*(_DWORD *)v1)-- == 1;
      if ( v2 )
      {
        wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v1 + 2));
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
          v16,
          0LL);
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(v1);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v1);
      }
      v13 = v16[0];
LABEL_36:
      if ( v13 )
        wil::details::ReleaseMutex(v13, v11);
      return;
    }
LABEL_4:
    v2 = (*(_DWORD *)v1)-- == 1;
    if ( v2 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::FeatureStateData *)(v1 + 4));
    return;
  }
  wil::details::g_featureStateManager = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &xmmword_1806D7618,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    &xmmword_1806D7618 + 1,
    0LL);
  v5 = (DirectUI *)*((_QWORD *)&xmmword_1806D76F0 + 1);
  *((_QWORD *)&xmmword_1806D76F0 + 1) = 0LL;
  if ( v5 )
    DirectUI::HFree(v5, v4);
  v6 = (DirectUI *)*((_QWORD *)&xmmword_1806D76D0 + 1);
  *((_QWORD *)&xmmword_1806D76D0 + 1) = 0LL;
  if ( v6 )
    DirectUI::HFree(v6, v4);
  DeleteCriticalSection(&stru_1806D7698);
  v8 = (DirectUI *)*((_QWORD *)&xmmword_1806D7688 + 1);
  *((_QWORD *)&xmmword_1806D7688 + 1) = 0LL;
  if ( v8 )
    DirectUI::HFree(v8, v7);
  DeleteCriticalSection(&stru_1806D7650);
  if ( *(&xmmword_1806D7640 + 1) )
  {
    v16[7] = *(&xmmword_1806D7640 + 1);
    v16[1] = (wil::details *)wil::details::UnsubscribeProcessWideUsageFlush;
    wil::details::UnsubscribeProcessWideUsageFlush(
      (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*(&xmmword_1806D7640 + 1),
      v9);
  }
  if ( xmmword_1806D7640 )
  {
    v16[8] = xmmword_1806D7640;
    v16[2] = (wil::details *)wil::details::UnregisterWilFeatureConfigurationChange;
    wil::details::UnregisterWilFeatureConfigurationChange(xmmword_1806D7640, v9);
  }
  if ( *(&xmmword_1806D7630 + 1) )
  {
    v16[9] = *(&xmmword_1806D7630 + 1);
    v16[3] = (wil::details *)wil::details::UnsubscribeWilWnf;
    wil::details::UnsubscribeWilWnf(*(&xmmword_1806D7630 + 1), (struct __WIL__WNF_USER_SUBSCRIPTION *)v9);
  }
  if ( xmmword_1806D7630 )
  {
    v16[10] = xmmword_1806D7630;
    v16[4] = (wil::details *)wil::details::UnsubscribeWilWnf;
    wil::details::UnsubscribeWilWnf(xmmword_1806D7630, (struct __WIL__WNF_USER_SUBSCRIPTION *)v9);
  }
  if ( *(&xmmword_1806D7618 + 1) )
  {
    v16[11] = *(&xmmword_1806D7618 + 1);
    v16[5] = (wil::details *)wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(*(&xmmword_1806D7618 + 1));
  }
  v10 = xmmword_1806D7618;
  if ( xmmword_1806D7618 )
  {
    v16[12] = xmmword_1806D7618;
    v16[6] = (wil::details *)wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(xmmword_1806D7618);
  }
  v1 = (HANDLE *)lpMem;
  if ( lpMem )
  {
    if ( !wil::ProcessShutdownInProgress(v10) )
    {
      wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>::acquire(
        v1 + 1,
        &v15);
      v2 = (*(_DWORD *)v1)-- == 1;
      if ( v2 )
      {
        wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::SemaphoreValue *)(v1 + 2));
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned __int64,2>,void *,void *,0,std::nullptr_t>>::reset(
          &v15,
          0LL);
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::`scalar deleting destructor'(v1);
        v12 = GetProcessHeap();
        HeapFree(v12, 0, v1);
      }
      v13 = v15;
      goto LABEL_36;
    }
    goto LABEL_4;
  }
}
