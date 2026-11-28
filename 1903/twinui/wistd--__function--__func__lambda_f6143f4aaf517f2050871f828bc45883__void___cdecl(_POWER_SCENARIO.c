/*
 * XREFs of wistd::__function::__func__lambda_f6143f4aaf517f2050871f828bc45883__void___cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&)_::operator() @ 0x18012F1C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wistd::__function::__func__lambda_f6143f4aaf517f2050871f828bc45883__void___cdecl__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const____::operator()(
        const _POWER_SCENARIO_CHANGE_NOTIFICATION_DATA *<__arg_0>,
        _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *a2 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
  if ( *a2 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    v2 = a2[1] - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
  CHostedApplicationActivationManager::_OnConnectedStandbyChanged(
    *(CHostedApplicationActivationManager **)<__arg_0>->Scenario.Data4,
    v2 == 0);
}
