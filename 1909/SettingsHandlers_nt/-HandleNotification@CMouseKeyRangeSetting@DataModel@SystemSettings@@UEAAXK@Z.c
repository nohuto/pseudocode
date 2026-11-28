/*
 * XREFs of ?HandleNotification@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x18003B060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::HandleNotification(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CMouseKeyRangeSetting *)((char *)this - 240),
    (const unsigned __int16 *)&stru_18028C4F8);
  (*(void (__fastcall **)(SystemSettings::DataModel::CSettingBase *))(*(_QWORD *)v1 + 304LL))(v1);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
