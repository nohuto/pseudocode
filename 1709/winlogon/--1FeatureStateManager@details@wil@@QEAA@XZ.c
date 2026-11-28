/*
 * XREFs of ??1FeatureStateManager@details@wil@@QEAA@XZ @ 0x140008ED0
 * Callers:
 *     ??1?$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ @ 0x140008EAC (--1-$shutdown_aware_object@VFeatureStateManager@details@wil@@@wil@@QEAA@XZ.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006920 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x1400090D8 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x140034D00 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x140049E58 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ @ 0x14004BBA0 (-Release@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ.c)
 *     ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z @ 0x14004C974 (-Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSC.c)
 */

void __fastcall wil::details::FeatureStateManager::~FeatureStateManager(wil::details::FeatureStateManager *this)
{
  _TP_TIMER *v2; // rsi
  void *v3; // rcx
  void *v4; // rcx
  struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v5; // r8
  __int64 v6; // rbx
  FARPROC ProcAddress; // rax
  __int64 v8; // rbx
  _TP_TIMER *v9; // rcx
  void *v10; // rcx
  DWORD LastError; // ebx
  HMODULE NtDllModuleHandle; // rax
  HMODULE v13; // rax

  *(_BYTE *)this = 0;
  v2 = (_TP_TIMER *)*((_QWORD *)this + 5);
  if ( v2 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 5) = 0LL;
  v3 = (void *)*((_QWORD *)this + 27);
  if ( v3 )
    MemoryFree(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 152));
  v4 = (void *)*((_QWORD *)this + 18);
  if ( v4 )
    MemoryFree(v4);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  v5 = (struct FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)*((_QWORD *)this + 9);
  if ( v5 && SRWLock )
    wil::details_abi::SubscriptionList::Unsubscribe((LPCRITICAL_SECTION)&SRWLock[25], SRWLock, v5);
  v6 = *((_QWORD *)this + 8);
  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
  if ( v6 )
  {
    if ( g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion
      || (NtDllModuleHandle = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(NtDllModuleHandle, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__int64))ProcAddress)(v6);
      ProcAddress = (FARPROC)g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion;
    }
  }
  v8 = *((_QWORD *)this + 7);
  if ( v8 )
  {
    if ( ProcAddress
      || (v13 = wil_details_GetNtDllModuleHandle(),
          ProcAddress = GetProcAddress(v13, "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (g_wil_details_pfnRtlUnsubscribeWnfNotificationWaitForCompletion = (int (*)(struct __WIL__WNF_USER_SUBSCRIPTION *))ProcAddress) != 0LL) )
    {
      ((void (__fastcall *)(__int64))ProcAddress)(v8);
    }
  }
  v9 = (_TP_TIMER *)*((_QWORD *)this + 5);
  if ( v9 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v9);
  v10 = (void *)*((_QWORD *)this + 2);
  if ( v10 )
    wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(v10);
}
