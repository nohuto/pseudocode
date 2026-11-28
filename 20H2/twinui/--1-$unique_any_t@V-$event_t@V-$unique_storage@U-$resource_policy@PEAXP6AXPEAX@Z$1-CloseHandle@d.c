/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18011077C
 * Callers:
 *     ?AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAE@Z @ 0x18006E9C0 (-AutoLaunchIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPE.c)
 *     _wil::details_abi::ProcessLocalStorageData_wil::details_abi::ProcessLocalData_::Acquire_::_1_::dtor$0 @ 0x1800DC40E (_wil--details_abi--ProcessLocalStorageData_wil--details_abi--ProcessLocalData_--Acquire_--_1_--d.c)
 *     __lambda_9e74667f9727c455c26be3a629f33b6c_::operator()_::_1_::dtor$3 @ 0x1801803D0 (__lambda_9e74667f9727c455c26be3a629f33b6c_--operator()_--_1_--dtor$3.c)
 *     _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$2 @ 0x18018321C (_ComponentUIPlugin--_OnClientWindowReadyForPresentationChanged_--_1_--dtor$2.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$8 @ 0x1801839F1 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$8.c)
 *     _ComponentUIPlugin::_OnViewEvent_::_1_::dtor$10 @ 0x180183A09 (_ComponentUIPlugin--_OnViewEvent_--_1_--dtor$10.c)
 *     _CXHHostAppManagerBase::Initialize_::_1_::dtor$2 @ 0x180415243 (_CXHHostAppManagerBase--Initialize_--_1_--dtor$2.c)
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
