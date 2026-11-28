/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18017CEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const _POWER_SCENARIO_CHANGE_NOTIFICATION_DATA *_V0,
        _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *a2 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( *a2 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    v2 = a2[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  CHostedApplicationActivationManager::_OnConnectedStandbyChanged(
    *(CHostedApplicationActivationManager **)_V0->Scenario.Data4,
    v2 == 0);
}
