/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1801B87D0
 * Callers:
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::FeatureStateData_::Acquire_::_1_::dtor$0 @ 0x180139CAA (_wil--details_abi--ProcessLocalStorageData_wil--details_abi--FeatureStateData_--Acquire_--_1_--d.c)
 *     _wil::details_abi::SemaphoreValue::TryGetValueInternal_::_1_::dtor$0 @ 0x18013AEE0 (_wil--details_abi--SemaphoreValue--TryGetValueInternal_--_1_--dtor$0.c)
 *     _wil::details_abi::SemaphoreValue::TryGetValueInternal_::_1_::dtor$1 @ 0x18013AEF2 (_wil--details_abi--SemaphoreValue--TryGetValueInternal_--_1_--dtor$1.c)
 *     _CPinnedList::InternalModify_::_1_::dtor$2 @ 0x180475158 (_CPinnedList--InternalModify_--_1_--dtor$2.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$0 @ 0x1804C2E12 (_ConsolidateNewMenuExtensions_--_1_--dtor$0.c)
 *     _ConsolidateNewMenuExtensions_::_1_::dtor$1 @ 0x1804C2E1E (_ConsolidateNewMenuExtensions_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        wil::details **a1,
        void *a2)
{
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(
    a1,
    a2);
}
