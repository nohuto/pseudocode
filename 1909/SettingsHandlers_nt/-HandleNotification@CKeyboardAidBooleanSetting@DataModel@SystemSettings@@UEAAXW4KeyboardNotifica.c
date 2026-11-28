/*
 * XREFs of ?HandleNotification@CKeyboardAidBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x18003D050
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B04C4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardAidBooleanSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const unsigned __int16 *v4; // rdx

  if ( !a2 )
  {
    v2 = *(_QWORD *)(a1 - 184);
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 272);
    v4 = (const unsigned __int16 *)&stru_18028C4F8;
    if ( *(_DWORD *)(v2 + 56) )
      v4 = L"Value";
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
  }
}
