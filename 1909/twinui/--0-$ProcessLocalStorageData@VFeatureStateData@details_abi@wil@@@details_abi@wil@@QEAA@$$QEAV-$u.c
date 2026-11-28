/*
 * XREFs of ??0?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAA@$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@2@$$QEAVSemaphoreValue@12@@Z @ 0x18011CF88
 * Callers:
 *     ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z @ 0x18011E30C (-MakeAndInitialize@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil.c)
 * Callees:
 *     ??0UsageIndexes@details_abi@wil@@QEAA@XZ @ 0x18001D4B8 (--0UsageIndexes@details_abi@wil@@QEAA@XZ.c)
 *     ??0?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@$$QEAV01@@Z @ 0x18001D5C4 (--0-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@d.c)
 *     ??0SubscriptionList@details_abi@wil@@QEAA@XZ @ 0x18001DB88 (--0SubscriptionList@details_abi@wil@@QEAA@XZ.c)
 *     ??0srwlock@wil@@QEAA@XZ @ 0x18001DBC4 (--0srwlock@wil@@QEAA@XZ.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ??0SemaphoreValue@details_abi@wil@@QEAA@$$QEAV012@@Z @ 0x180110D28 (--0SemaphoreValue@details_abi@wil@@QEAA@$$QEAV012@@Z.c)
 */

__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9

  *(_DWORD *)a1 = 1;
  wil::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::unique_any_t<wil::mutex_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
    (_QWORD *)(a1 + 8),
    a2);
  wil::details_abi::SemaphoreValue::SemaphoreValue((_QWORD *)(a1 + 16), v3);
  memset_0((void *)(a1 + 32), 0, 0x110uLL);
  wil::srwlock::srwlock((wil::srwlock *)(a1 + 32));
  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(a1 + 40), v4, v5, v6);
  wil::details_abi::SubscriptionList::SubscriptionList((_RTL_CRITICAL_SECTION *)(a1 + 232));
  return a1;
}
