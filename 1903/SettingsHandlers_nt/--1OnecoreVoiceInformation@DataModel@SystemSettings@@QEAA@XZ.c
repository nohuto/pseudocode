/*
 * XREFs of ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x18003F450
 * Callers:
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800E57B8 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800E7D7C (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 */

void __fastcall SystemSettings::DataModel::OnecoreVoiceInformation::~OnecoreVoiceInformation(
        SystemSettings::DataModel::OnecoreVoiceInformation *this)
{
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy((char *)this + 48);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
}
