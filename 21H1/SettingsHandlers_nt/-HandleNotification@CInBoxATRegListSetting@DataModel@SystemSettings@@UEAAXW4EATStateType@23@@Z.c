/*
 * XREFs of ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x18007BFD0 (-GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_.c)
 */

void __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rdi
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( (int)SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
              (SystemSettings::DataModel::CInBoxATRegListSetting *)(a1 - 208),
              &v3) >= 0
    && *(_QWORD *)(a1 + 40) != v3 )
  {
    *(_QWORD *)(a1 + 40) = v3;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
  }
}
