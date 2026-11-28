/*
 * XREFs of ??_GCTextToSpeechVoiceSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x18010C340
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@UEAA@XZ @ 0x18010C1F4 (--1-$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speec.c)
 */

SystemSettings::Speech::CTextToSpeechVoiceSetting *__fastcall SystemSettings::Speech::CTextToSpeechVoiceSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CTextToSpeechVoiceSetting *this,
        char a2)
{
  SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::~CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
