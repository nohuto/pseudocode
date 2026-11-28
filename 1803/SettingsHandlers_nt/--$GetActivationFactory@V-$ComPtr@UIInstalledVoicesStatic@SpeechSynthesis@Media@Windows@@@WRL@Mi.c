/*
 * XREFs of ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BE1E8
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x1800BF7F0 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 *     ?GetNumberOfTextToSpeechVoices@Speech@SystemSettings@@YAJPEAI@Z @ 0x1800FE010 (-GetNumberOfTextToSpeechVoices@Speech@SystemSettings@@YAJPEAI@Z.c)
 *     ?Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800FE940 (-Invoke@CTextToSpeechPreviewButton@Speech@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800FF590 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
        __int64 a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return RoGetActivationFactory(a1, &GUID_7d526ecc_7533_4c3f_85be_888c2baeebdc, a2);
}
