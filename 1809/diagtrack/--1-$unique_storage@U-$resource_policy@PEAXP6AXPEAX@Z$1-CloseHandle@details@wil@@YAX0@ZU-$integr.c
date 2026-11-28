/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800399B0
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180002AB0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@AEAVWideStringStream@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x180029894 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     _wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy___::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy____enum_wil::EventOptions__::_1_::dtor$1 @ 0x18008433F (_wil--unique_any_t_wil--event_t_wil--details--unique_storage_wil--details--resource_policy_void_.c)
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$5 @ 0x18008C31C (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_18008C31C.c)
 *     _std::_Ref_count_obj_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy_____::_Ref_count_obj_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void_____ptr64_void_(__cdecl_)(void_____ptr64)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void_____ptr64_0_std::nullptr_t____wil::err_exception_policy______enum_wil::EventOptions__::_1_::dtor$2 @ 0x1801269A9 (_std--_Ref_count_obj_wil--unique_any_t_wil--event_t_wil--details--unique_storage_wi_ea_1801269A9.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef_::_1_::dtor$14 @ 0x18016B625 (_Microsoft--Diagnostics--ServiceStatusFilterDef--ServiceStatusFilterDef_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$10 @ 0x180171004 (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$112 @ 0x180183BF7 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$112.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$4 @ 0x1801B4B49 (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$4.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18003A1A0 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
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
