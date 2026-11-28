/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_9fbee374af5c9fcc052b1f90611b0920_@@@details@wil@@QEAA@XZ @ 0x18005F910
 * Callers:
 *     _SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::DoGenericAsyncWork_::_1_::dtor$0 @ 0x1802417B9 (_SystemSettings--DataModel--CAutoHideConsciousScrollBarsSetting--DoGenericAsyncWork_--_1_--dtor$.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_9fbee374af5c9fcc052b1f90611b0920_>::~ScopeExitFn<_lambda_9fbee374af5c9fcc052b1f90611b0920_>(
        _BYTE *a1)
{
  if ( a1[8] )
  {
    a1[8] = 0;
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)a1 + 236LL), 1);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      *(SystemSettings::DataModel::CSettingBase **)a1,
      L"IsEnabled");
  }
}
