/*
 * XREFs of wil::details::ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___::_ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___ @ 0x180060570
 * Callers:
 *     _SystemSettings::DataModel::CNotificationDurationSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802455AD (_SystemSettings--DataModel--CNotificationDurationSetting--DoGenericAsyncWork_--_1_--dtor$0.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___::_ScopeExitFn__lambda_eebe2dbb5d719dd4727b5502f7a98a46___(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)a1 + 220LL), 1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      L"IsEnabled");
  }
}
