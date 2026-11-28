/*
 * XREFs of ?HandleNotification@CLockdownAppSetting@DataModel@SystemSettings@@UEAAXW4LockdownUpdate@23@@Z @ 0x180167750
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLockdownAppSetting::HandleNotification(__int64 a1)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CSettingBase *)(a1 - 216);
  *(_BYTE *)(a1 - 216 + 336) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
    L"ImagePath");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"ItemDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"LogoBackground");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"IsEnabled");
}
