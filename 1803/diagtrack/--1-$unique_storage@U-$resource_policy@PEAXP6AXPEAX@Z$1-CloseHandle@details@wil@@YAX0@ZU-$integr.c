/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18002D4EC
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800043F0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@AEAVEscalationWorkItemState@IActionDef@23@PEAVWideStringStream@23@V45@_N@Z @ 0x18001B650 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string@GU-$char_traits@G@std.c)
 *     _wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy___::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____enum_wil::EventOptions__::_1_::dtor$1 @ 0x1800F9008 (_wil--unique_any_t_wil--event_t_wil--details--unique_storage_wil--details--resource_policy_void_.c)
 *     _std::_Ref_count_obj_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy_____::_Ref_count_obj_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy______enum_wil::EventOptions__::_1_::dtor$4 @ 0x1800F90A6 (_std--_Ref_count_obj_wil--unique_any_t_wil--event_t_wil--details--unique_storage_wi_ea_1800F90A6.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef_::_1_::dtor$17 @ 0x1801263A3 (_Microsoft--Diagnostics--ServiceStatusFilterDef--ServiceStatusFilterDef_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$12 @ 0x18012AF52 (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$5 @ 0x1801626C3 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$5.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002EEE8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
