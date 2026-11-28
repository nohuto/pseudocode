/*
 * XREFs of ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x180126E44
 * Callers:
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800553B0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180126AC0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEB_N@Z @ 0x180125F38 (--$Set@UAcceptedPrivacyPolicy@Personalization@Settings@SpeechPlatform@@@Settings@SpeechPlatform@.c)
 *     ?DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ @ 0x1801265F8 (-DisableLanguageSync@CSyncSettingsHelper@SpeechPrivacy@SystemSettings@@SAJXZ.c)
 *     ?SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z @ 0x180126CF4 (-SetContactHarvesterEnabled@ContactHarvesterDs@@YAJ_N@Z.c)
 *     ?SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z @ 0x180126D88 (-SetEnabled@CTypingAutoLearningHelper@SpeechPrivacy@SystemSettings@@SAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this,
        char a2)
{
  int v3; // ebx
  HKEY *v4; // rdx
  ContactHarvesterDs *v5; // rcx
  __int64 v6; // r8
  bool *v7; // r9
  HKEY v9; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v9) = a2;
  v3 = SpeechPlatform::Settings::Set<SpeechPlatform::Settings::Personalization::AcceptedPrivacyPolicy>(&v9);
  if ( v3 >= 0 )
  {
    byte_1803692E8 = a2;
    if ( !a2 )
      v3 = SystemSettings::SpeechPrivacy::CSyncSettingsHelper::DisableLanguageSync();
    if ( v3 >= 0 )
    {
      if ( !IsOS(0x1Du) )
        v3 = SystemSettings::SpeechPrivacy::CTypingAutoLearningHelper::SetEnabled(a2);
      if ( v3 >= 0 )
      {
        LOBYTE(v5) = a2;
        return (unsigned int)ContactHarvesterDs::SetContactHarvesterEnabled(v5, v4, v6, v7);
      }
    }
  }
  return (unsigned int)v3;
}
