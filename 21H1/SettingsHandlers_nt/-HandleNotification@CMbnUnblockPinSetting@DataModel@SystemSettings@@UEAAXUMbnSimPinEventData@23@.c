/*
 * XREFs of ?HandleNotification@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009F758 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::HandleNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx

  if ( *(_DWORD *)(a2 + 52) == -2141945326 && !*(_DWORD *)(a2 + 24) && *(_DWORD *)a2 == 4 )
    *(_BYTE *)(a1 + 248) = 0;
  else
    SystemSettings::DataModel::CMbnUnblockPinSetting::_Initialize((SystemSettings::DataModel::CMbnUnblockPinSetting *)(a1 - 32));
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 + 32),
    L"IsEnabled");
  v4 = *(_QWORD *)(a2 + 40);
  if ( v4 )
  {
    *(_QWORD *)(a2 + 40) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
}
