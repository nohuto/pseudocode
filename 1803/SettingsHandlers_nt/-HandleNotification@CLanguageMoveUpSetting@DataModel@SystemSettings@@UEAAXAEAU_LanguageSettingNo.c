/*
 * XREFs of ?HandleNotification@CLanguageMoveUpSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageMoveUpSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  unsigned int v2; // eax
  int v3; // edx

  v2 = *(_DWORD *)a2;
  if ( *(_DWORD *)a2 <= 0x14u )
  {
    v3 = 1179656;
    if ( _bittest(&v3, v2) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguageMoveUpSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802E2108);
  }
}
