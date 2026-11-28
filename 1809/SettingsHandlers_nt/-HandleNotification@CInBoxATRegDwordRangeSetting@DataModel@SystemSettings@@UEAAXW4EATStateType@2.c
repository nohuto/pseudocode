/*
 * XREFs of ?HandleNotification@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800CCA30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180096414 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::HandleNotification(__int64 a1)
{
  int v1; // ebx
  RTL_SRWLOCK *v2; // rdi

  v1 = *(_DWORD *)(a1 + 32);
  v2 = (RTL_SRWLOCK *)(a1 - 208);
  if ( v1 != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208) )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
