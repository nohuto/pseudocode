/*
 * XREFs of ??$Get@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Settings@SpeechPlatform@@YAJPEAPEAUHSTRING__@@@Z @ 0x180126538
 * Callers:
 *     ?GetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180127BD0 (-GetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 * Callees:
 *     ?GetValue@?$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG1AEAPEAUHSTRING__@@@Z @ 0x180127F0C (-GetValue@-$RegistryStorage@PEAUHSTRING__@@@Details@Settings@SpeechPlatform@@SAJQEAUHKEY__@@QEBG.c)
 */

__int64 __fastcall SpeechPlatform::Settings::Get<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>(
        _QWORD *a1)
{
  __int64 result; // rax
  PWSTR v3; // rax
  __int64 v4; // rcx

  if ( !a1 )
    return 2147500035LL;
  v3 = StrChrW(L"CURRENT_USER\\SOFTWARE\\Microsoft\\Speech_OneCore\\Settings\\SpeechRecognizer", 92);
  result = SpeechPlatform::Settings::Details::RegistryStorage<HSTRING__ *>::GetValue(
             v4,
             v3 + 1,
             L"RecognizedLanguage",
             a1);
  if ( (int)result < 0 )
    *a1 = 0LL;
  return result;
}
