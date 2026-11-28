/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18001E460
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800107B0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x180010AF0 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ??1SemaphoreValue@details_abi@wil@@QEAA@XZ @ 0x1800136B0 (--1SemaphoreValue@details_abi@wil@@QEAA@XZ.c)
 *     ??1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ @ 0x180018A28 (--1ThemeHelper@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?WaitForEventIfPresent@@YAJPEBGK@Z @ 0x18008871C (-WaitForEventIfPresent@@YAJPEBGK@Z.c)
 *     _CCoreKeyboardHandler::CCoreKeyboardHandler_::_1_::dtor$1 @ 0x18008F6A6 (_CCoreKeyboardHandler--CCoreKeyboardHandler_--_1_--dtor$1.c)
 *     _CCoreKeyboardHandler::CCoreKeyboardHandler_::_1_::dtor$2 @ 0x18008F6B6 (_CCoreKeyboardHandler--CCoreKeyboardHandler_--_1_--dtor$2.c)
 *     _CCoreKeyboardHandler::CCoreKeyboardHandler_::_1_::dtor$3 @ 0x18008F6C6 (_CCoreKeyboardHandler--CCoreKeyboardHandler_--_1_--dtor$3.c)
 *     ??1?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800A9F7C (--1-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAA@XZ.c)
 *     ??_G?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z @ 0x1800B8FEC (--_G-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAPEAXI@Z.c)
 *     ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z @ 0x1800B9F90 (-Acquire@-$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDP.c)
 *     _anonymous_namespace_::FodProgressHandler::_scalar_deleting_destructor_ @ 0x1800EAC10 (_anonymous_namespace_--FodProgressHandler--_scalar_deleting_destructor_.c)
 *     CoCreateCOMTaskServerObject @ 0x1801DC84C (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        __int64 a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
