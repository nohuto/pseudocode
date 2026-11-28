/*
 * XREFs of ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x18003089C
 * Callers:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x1800022A0 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ??_GUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18001FCE4 (--_GUtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1800231A4 (-Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z.c)
 *     _Microsoft::Diagnostics::AgentScenarioObjectStorage::DeserializeScenarioObjectFromSql_::_1_::dtor$5 @ 0x180075AC6 (_Microsoft--Diagnostics--AgentScenarioObjectStorage--DeserializeScenarioObjectFromS_ea_180075AC6.c)
 *     _std::_Ref_count_obj_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void___void_(__cdecl_)(void__)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t____wil::err_exception_policy_____::_Ref_count_obj_wil::unique_any_t_wil::event_t_wil::details::unique_storage_wil::details::resource_policy_void___void_(__cdecl_)(void__)_&wil::details::CloseHandle_wistd::integral_constant_unsigned___int64_0__void___void___0_std::nullptr_t____wil::err_exception_policy______enum_wil::EventOptions__::_1_::dtor$2 @ 0x1801270AE (_std--_Ref_count_obj_wil--unique_any_t_wil--event_t_wil--details--unique_storage_wi_ea_1801270AE.c)
 *     _Microsoft::Diagnostics::ServiceStatusFilterDef::ServiceStatusFilterDef_::_1_::dtor$14 @ 0x18017194D (_Microsoft--Diagnostics--ServiceStatusFilterDef--ServiceStatusFilterDef_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::FilterFunction::DeferredWorkState::DeferredWorkState_::_1_::dtor$10 @ 0x1801776FC (_Microsoft--Diagnostics--FilterFunction--DeferredWorkState--DeferredWorkState_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::TraceManager::TraceManager_::_1_::dtor$112 @ 0x18018A478 (_Microsoft--Diagnostics--TraceManager--TraceManager_--_1_--dtor$112.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListenerThread_::_1_::dtor$4 @ 0x1801BCDBD (_Microsoft--Diagnostics--TriggerListener--TriggerListenerThread_--_1_--dtor$4.c)
 *     _wil::event_watcher_t_wil::details::unique_storage_wil::details::resource_policy_wil::details::event_watcher_state___void_(__cdecl_)(wil::details::event_watcher_state__)_&wil::details::delete_event_watcher_state_wistd::integral_constant_unsigned___int64_2__wil::details::event_watcher_state___wil::details::event_watcher_state___0_std::nullptr_t____wil::err_exception_policy_::create_::_1_::dtor$0 @ 0x18024E405 (_wil--event_watcher_t_wil--details--unique_storage_wil--details--resource_policy_wil--details--e.c)
 *     _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::dtor$33 @ 0x180281DFC (_Microsoft--Diagnostics--RunExeHelperDef--RunExecutable_--_1_--dtor$33.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800126CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>::~unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_returncode_policy>>(
        wil::details **a1,
        void *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::CloseHandle(v2, a2);
}
