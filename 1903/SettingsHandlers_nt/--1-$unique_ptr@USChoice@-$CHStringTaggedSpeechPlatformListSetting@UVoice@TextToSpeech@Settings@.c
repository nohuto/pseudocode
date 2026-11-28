/*
 * XREFs of ??1?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@UVoice@TextToSpeech@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180126F78
 * Callers:
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180128BA0 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Speech::CSpeechRecognizerSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x180128F84 (_SystemSettings--Speech--CSpeechRecognizerSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x180128FB0 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     _SystemSettings::Speech::CTextToSpeechVoiceSetting::_initializeChoicesAndDefault_::_1_::dtor$4 @ 0x180129402 (_SystemSettings--Speech--CTextToSpeechVoiceSetting--_initializeChoicesAndDefault_--_1_--dtor$4.c)
 * Callees:
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF018 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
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
