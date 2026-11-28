/*
 * XREFs of ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x180054EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x180125868 (-DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1801260E4 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::SetValue(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  int v1; // ebx
  SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *v2; // rcx
  unsigned int v3; // eax

  v1 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
         this,
         byte_1803682E8 == 0);
  v3 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(v2);
  if ( v1 >= 0 )
    return v3;
  return (unsigned int)v1;
}
