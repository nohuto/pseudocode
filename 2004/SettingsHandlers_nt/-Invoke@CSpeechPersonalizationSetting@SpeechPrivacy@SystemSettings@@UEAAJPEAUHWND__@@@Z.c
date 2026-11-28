/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CA0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C98B8 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F86F8 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCCA8 (-DeleteUserDictionary@@YAJXZ.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HWND a2)
{
  char v2; // al
  bool v4; // cl
  int v5; // ebx
  int v6; // eax
  int v7; // eax

  v2 = byte_180394358;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 62) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  v5 = DeleteIMEHistory(v4);
  v6 = DeleteUserDictionary();
  if ( v5 < 0 || v6 < 0 )
    v7 = -2147467259;
  else
    v7 = 0;
  if ( *((int *)this + 62) >= 0 )
    *((_DWORD *)this + 62) = v7;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ErrorDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsActionInErrorState");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"AsyncInvokeSucceeded");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Description");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ConfirmationFlyoutText");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"ConfirmationFlyoutButtonText");
  return *((unsigned int *)this + 62);
}
