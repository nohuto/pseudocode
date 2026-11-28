/*
 * XREFs of ?SetValue@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18010DCC0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___ @ 0x18002B204 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_7529ec996bf893d04f2d.c)
 *     ??$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ@Z @ 0x18010BC28 (--$SpeechRecognizerRecognizedLanguage@PEBGAEBJ@SpeechPlatformSettingsTelemetry@@SAX$$QEAPEBGAEBJ.c)
 *     ?SetValue@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18010DA5C (-SetValue@-$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Setting.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerSetting::SetValue(
        SystemSettings::Speech::CSpeechRecognizerSetting *this,
        HSTRING a2)
{
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF
  LPCWSTR StringRawBuffer; // [rsp+48h] [rbp+20h] BYREF

  v4 = SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SetValue(
         (__int64)this,
         a2);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  SpeechPlatformSettingsTelemetry::SpeechRecognizerRecognizedLanguage<unsigned short const *,long const &>(
    &StringRawBuffer,
    (__int64)&v4);
  SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_7529ec996bf893d04f2d467973114278___((__int64)&SystemSettings::Speech::CSpeechSettingsSingleton::s_speechSettingsSingleton);
  return v4;
}
