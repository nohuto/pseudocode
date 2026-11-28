/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation________Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______ptr64_std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch$0 @ 0x18002C701
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _CxxThrowException_0 @ 0x180019276 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation________Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______ptr64_std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 88); i != *(__int64 **)(a2 + 80); ++i )
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
  throw;
}
