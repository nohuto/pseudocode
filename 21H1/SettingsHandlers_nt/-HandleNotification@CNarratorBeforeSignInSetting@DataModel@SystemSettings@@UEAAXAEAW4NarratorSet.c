/*
 * XREFs of ?HandleNotification@CNarratorBeforeSignInSetting@DataModel@SystemSettings@@UEAAXAEAW4NarratorSettingNotificationType@23@@Z @ 0x180076F40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CNarratorBeforeSignInSetting::HandleNotification(
        SystemSettings::DataModel::CNarratorBeforeSignInSetting *this,
        enum SystemSettings::DataModel::NarratorSettingNotificationType *a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rdi
  const WCHAR *v4; // rdx

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 1 )
    {
      v3 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32);
      *((_BYTE *)this + 248) = 0;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
        L"IsSettingsBeforeSignInInProgress");
      *((_BYTE *)this + 249) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
        L"HasActionSucceeded");
      if ( !*((_BYTE *)this + 250) )
        return;
      *((_BYTE *)this + 250) = 0;
      v4 = L"HasActionFailed";
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 != 2 )
      return;
    v3 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32);
    *((_BYTE *)this + 248) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
      L"IsSettingsBeforeSignInInProgress");
    *((_BYTE *)this + 250) = 1;
    goto LABEL_9;
  }
  v3 = (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32);
  *((_BYTE *)this + 248) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNarratorBeforeSignInSetting *)((char *)this + 32),
    (const WCHAR *)L"UseSettingsBeforeSignInInProgress");
  if ( *((_BYTE *)this + 250) )
  {
    *((_BYTE *)this + 250) = 0;
LABEL_9:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"HasActionFailed");
  }
  if ( !*((_BYTE *)this + 249) )
    return;
  *((_BYTE *)this + 249) = 0;
  v4 = L"HasActionSucceeded";
LABEL_12:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4);
}
