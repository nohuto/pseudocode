/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation________Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation____std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch$0 @ 0x180245323
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation________Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation____std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx
  __int64 v4; // rcx

  for ( i = *(__int64 **)(a2 + 88); i != *(__int64 **)(a2 + 80); ++i )
  {
    v4 = *i;
    if ( *i )
    {
      *i = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  throw;
}
