/*
 * XREFs of _std::_Uninit_copy_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation____Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation____std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch$0 @ 0x18003E6C8
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _CxxThrowException_0 @ 0x180019D3C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation____Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation____std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 88); i != *(__int64 **)(a2 + 80); ++i )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
  throw;
}
