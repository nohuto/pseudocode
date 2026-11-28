/*
 * XREFs of ??$Set@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJAEBQEAUHSTRING__@@@Z @ 0x18010B9C8
 * Callers:
 *     ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18010CED0 (-GetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18010DA5C (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 * Callees:
 *     ?AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z @ 0x18010A81C (-AddAllApplicationPackagesACL@Settings@SpeechPlatform@@YAJQEBG@Z.c)
 *     ?CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z @ 0x18010AB5C (-CreateOrOpenKey@Settings@SpeechPlatform@@YAJPEAUHKEY__@@PEBGPEAPEAU3@@Z.c)
 *     ?SetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBGAEBQEAUHSTRING__@@@Z @ 0x18010DBFC (-SetValue@-$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG.c)
 */

__int64 SpeechPlatform::Settings::Set<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>()
{
  PWSTR v0; // rax
  HKEY *v1; // r9
  const unsigned __int16 *v2; // rdx
  LSTATUS v3; // ebx
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  v0 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  hKey = 0LL;
  v3 = SpeechPlatform::Settings::CreateOrOpenKey((SpeechPlatform::Settings *)0xFFFFFFFF80000001LL, v0 + 1, &hKey, v1);
  if ( v3 >= 0 )
  {
    v3 = SpeechPlatform::Settings::AddAllApplicationPackagesACL(
           (LPWSTR)L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer",
           v2);
    if ( v3 >= 0 )
      v3 = SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::SetValue(hKey, L"RecognizedLanguage");
  }
  RegCloseKey(hKey);
  return (unsigned int)v3;
}
