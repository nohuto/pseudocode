/*
 * XREFs of ?HandleNotification@CNarratorBeforeLoginSetting@DataModel@SystemSettings@@UEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x18002EA00
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeLoginSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorBeforeLoginSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  const HSTRING__ *v4; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v3 = (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32);
      *((_BYTE *)this + 248) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802E4500);
      *((_BYTE *)this + 249) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32),
        (const unsigned __int16 *)&stru_1802E44D8);
      if ( !*((_BYTE *)this + 250) )
        return;
      *((_BYTE *)this + 250) = 0;
      v4 = &stru_1802E24C0;
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 != 2 )
      return;
    v3 = (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32);
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32),
      (const unsigned __int16 *)&stru_1802E4500);
    *((_BYTE *)this + 250) = 1;
    goto LABEL_9;
  }
  v3 = (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32);
  *((_BYTE *)this + 248) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorBeforeLoginSetting *)((char *)this + 32),
    L"UseSettingsBeforeSignInInProgress");
  if ( *((_BYTE *)this + 250) )
  {
    *((_BYTE *)this + 250) = 0;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802E24C0);
  }
  if ( !*((_BYTE *)this + 249) )
    return;
  *((_BYTE *)this + 249) = 0;
  v4 = &stru_1802E44D8;
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)v4);
}
