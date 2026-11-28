/*
 * XREFs of ??1FeatureStateManager@details@wil@@QAE@XZ @ 0x6990ADBF
 * Callers:
 *     ?destroy@?$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ @ 0x6997B6CA (-destroy@-$manually_managed_shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QAEXXZ.c)
 * Callees:
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ @ 0x6996C577 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QAEXXZ.c)
 *     ??1last_error_context@wil@@QAE@XZ @ 0x6996D396 (--1last_error_context@wil@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?UnregisterWilFeatureConfigurationChange@details@wil@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x699827D1 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PAXP6GXPAX@Z$1-UnregisterWilFeatureConfig.c)
 */

void __thiscall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  void *v2; // eax
  HANDLE ProcessHeap; // eax
  void *v4; // eax
  HANDLE v5; // eax
  void *v6; // eax
  HANDLE v7; // eax
  void *v8; // ecx
  void *v9; // [esp-4h] [ebp-24h]
  void *v10; // [esp-4h] [ebp-24h]
  void *v11; // [esp-4h] [ebp-24h]
  _BYTE v12[4]; // [esp+Ch] [ebp-14h] BYREF
  DWORD LastError; // [esp+10h] [ebp-10h]
  int (__cdecl *v14)(PTP_TIMER); // [esp+14h] [ebp-Ch] BYREF
  int (__cdecl *v15)(PTP_TIMER); // [esp+18h] [ebp-8h] BYREF

  *(_BYTE *)this = 0;
  if ( *((_DWORD *)this + 6) )
  {
    v15 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 6);
    v12[0] = 0;
    LastError = GetLastError();
    v14 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v12);
  }
  *((_DWORD *)this + 6) = 0;
  if ( *((_DWORD *)this + 7) )
  {
    v14 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 7);
    v12[0] = 0;
    LastError = GetLastError();
    v15 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v12);
  }
  *((_DWORD *)this + 7) = 0;
  v2 = (void *)*((_DWORD *)this + 36);
  *((_DWORD *)this + 36) = 0;
  if ( v2 )
  {
    v9 = v2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v9);
  }
  v4 = (void *)*((_DWORD *)this + 32);
  *((_DWORD *)this + 32) = 0;
  if ( v4 )
  {
    v10 = v4;
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v10);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 92));
  v6 = (void *)*((_DWORD *)this + 22);
  *((_DWORD *)this + 22) = 0;
  if ( v6 )
  {
    v11 = v6;
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v11);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 52));
  if ( *((_DWORD *)this + 12) )
  {
    v14 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 12);
    v15 = (int (__cdecl *)(PTP_TIMER))wil::details::UnsubscribeProcessWideUsageFlush;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::UnregisterWilFeatureConfigurationChange(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::UnregisterWilFeatureConfigurationChange(void *),wistd::integral_constant<unsigned int,0>,void *,void *,0,std::nullptr_t>>>((char *)this + 44);
  if ( *((_DWORD *)this + 10) )
  {
    v14 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 10);
    v15 = (int (__cdecl *)(PTP_TIMER))wil::details::UnsubscribeWilWnf;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  if ( *((_DWORD *)this + 9) )
  {
    v14 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 9);
    v15 = (int (__cdecl *)(PTP_TIMER))wil::details::UnsubscribeWilWnf;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  if ( *((_DWORD *)this + 7) )
  {
    v14 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 7);
    v15 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  if ( *((_DWORD *)this + 6) )
  {
    v14 = (int (__cdecl *)(PTP_TIMER))*((_DWORD *)this + 6);
    v15 = wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v14);
  }
  v8 = (void *)*((_DWORD *)this + 2);
  if ( v8 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v8);
}
