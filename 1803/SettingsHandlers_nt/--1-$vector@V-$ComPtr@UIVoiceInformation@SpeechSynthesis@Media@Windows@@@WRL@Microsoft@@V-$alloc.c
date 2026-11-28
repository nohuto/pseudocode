/*
 * XREFs of ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800BE6FC
 * Callers:
 *     _SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices_::_1_::dtor$0 @ 0x18002DA80 (_SystemSettings--DataModel--OnecoreVoiceInformation--FetchVoices_--_1_--dtor$0.c)
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800C0030 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoice_::_1_::dtor$2 @ 0x1800C01F8 (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveDefaultVoice_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$0 @ 0x1800C0C1C (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::~vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>(
        __int64 a1)
{
  return std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(a1);
}
