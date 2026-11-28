/*
 * XREFs of _SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices_::_1_::dtor$0 @ 0x1800316DC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::OnecoreVoiceInformation::FetchVoices_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::~vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>(a2 + 40);
}
