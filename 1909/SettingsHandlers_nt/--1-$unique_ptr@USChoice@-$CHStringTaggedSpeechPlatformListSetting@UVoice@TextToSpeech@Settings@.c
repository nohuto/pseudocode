/*
 * XREFs of ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180127CD8
 * Callers:
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180129900 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x180129CE4 (_SystemSettings--Speech--CSpeechRecognizerSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180129D10 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x18012A162 (_SystemSettings--Speech--CTextToSpeechVoiceSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 * Callees:
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF424 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>::~unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::TextToSpeech::Voice>::SChoice>>(
        HSTRING **a1)
{
  HSTRING *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(v1 + 2);
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(v1 + 1);
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper(v1);
    operator delete(v1);
  }
}
