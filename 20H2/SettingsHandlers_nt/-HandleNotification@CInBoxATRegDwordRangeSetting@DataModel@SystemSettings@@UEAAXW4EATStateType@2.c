/*
 * XREFs of ?HandleNotification@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007CD20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::HandleNotification(__int64 a1)
{
  int v1; // ebx
  SystemSettings::DataModel::CSettingBase *v2; // rdi

  v1 = *(_DWORD *)(a1 + 32);
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( v1 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
