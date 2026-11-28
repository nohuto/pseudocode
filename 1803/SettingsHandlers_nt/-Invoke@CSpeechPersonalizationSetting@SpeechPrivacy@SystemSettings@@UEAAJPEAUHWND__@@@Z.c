/*
 * XREFs of ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FC420
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x18004C1D0 (-DeleteUserDictionary@@YAJXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ResetMUID@CortanaMUID@@YAJXZ @ 0x1800FC650 (-ResetMUID@CortanaMUID@@YAJXZ.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800FC8F4 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1801559AC (-DeleteIMEHistory@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting::Invoke(
        SystemSettings::SpeechPrivacy::CSpeechPersonalizationSetting *this,
        HWND a2)
{
  char v2; // al
  bool v4; // cl
  int v5; // ebx
  CortanaMUID *v6; // rcx
  int v7; // esi
  int v8; // eax
  int v9; // eax

  v2 = byte_180465E48;
  *((_DWORD *)this + 62) = 0;
  *((_DWORD *)this + 62) = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
                             this,
                             v2 == 0);
  v5 = DeleteIMEHistory(v4);
  v7 = CortanaMUID::ResetMUID(v6);
  v8 = DeleteUserDictionary();
  if ( v5 < 0 || v7 < 0 || v8 < 0 )
    v9 = -2147467259;
  else
    v9 = 0;
  if ( *((int *)this + 62) >= 0 )
    *((_DWORD *)this + 62) = v9;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803AEAC0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E2160);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E6238);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, L"ActionDescription");
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802E5090);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803B3318);
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1803B33F0);
  return *((unsigned int *)this + 62);
}
