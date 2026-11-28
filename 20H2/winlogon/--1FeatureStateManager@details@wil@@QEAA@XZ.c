/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x14002944C
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXXZ @ 0x14002932C (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAAXX.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140003F90 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x140017570 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x14002DA18 (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 *     ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z @ 0x14002DA6C (-UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140030DD0 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 *     ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x140031164 (-UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *v4; // rsi
  void *v5; // rcx
  void *v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rsi
  HANDLE v9; // rax
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v10; // rdx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // rcx
  wil::details *v12; // rcx
  wil::details *v13; // rcx
  wil::details *v14; // rcx
  _TP_TIMER *v15; // rcx
  _TP_TIMER *v16; // rcx
  char *v17; // rcx
  DWORD v18; // ebx

  *(_BYTE *)this = 0;
  v2 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 6) = 0LL;
  v4 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    v18 = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v4);
    SetLastError(v18);
  }
  *((_QWORD *)this + 7) = 0LL;
  v5 = (void *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v5 )
    MemoryFree(v5);
  v6 = (void *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v6 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v8 = (void *)*((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = 0LL;
  if ( v8 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  v11 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*((_QWORD *)this + 12);
  if ( v11 )
    wil::details::UnsubscribeProcessWideUsageFlush(v11, v10);
  v12 = (wil::details *)*((_QWORD *)this + 11);
  if ( v12 )
    wil::details::UnregisterWilFeatureConfigurationChange(v12, v10);
  v13 = (wil::details *)*((_QWORD *)this + 10);
  if ( v13 )
    wil::details::UnsubscribeWilWnf(v13, (struct __WIL__WNF_USER_SUBSCRIPTION *)v10);
  v14 = (wil::details *)*((_QWORD *)this + 9);
  if ( v14 )
    wil::details::UnsubscribeWilWnf(v14, (struct __WIL__WNF_USER_SUBSCRIPTION *)v10);
  v15 = (_TP_TIMER *)*((_QWORD *)this + 7);
  if ( v15 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v15);
  v16 = (_TP_TIMER *)*((_QWORD *)this + 6);
  if ( v16 )
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v16);
  v17 = (char *)*((_QWORD *)this + 2);
  if ( v17 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v17);
}
