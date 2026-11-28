/*
 * XREFs of ??1?$unique_ptr@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180078998
 * Callers:
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$2 @ 0x180246EDA (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$11 @ 0x180246F6F (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$11.c)
 * Callees:
 *     ??_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800736C0 (--_GSSpeechVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@QEAAPEAXI@Z.c)
 */

SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *__fastcall std::unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice>(
        SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice **a1)
{
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v1; // rcx
  SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *result; // rax

  v1 = *a1;
  if ( v1 )
    return SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice::`scalar deleting destructor'(v1);
  return result;
}
