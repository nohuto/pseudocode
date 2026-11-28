/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x18007A0F8
 * Callers:
 *     ??1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180073A10 (--1CNarratorVoicesSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180074130 (-DoGetValueAsyncWork@CNarratorVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800747D8 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180074F44 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180079B68 (--1-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     _std::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____::operator__::_1_::catch$0 @ 0x180244F76 (_std--vector_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformation__std--all.c)
 *     _std::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch$0 @ 0x180244F9C (_std--vector_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformat_ea_180244F9C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v3; // rsi
  __int64 v4; // rcx

  v1 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(__int64 **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
      {
        v4 = *v1;
        if ( *v1 )
        {
          *v1 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
        }
        ++v1;
      }
      while ( v1 != v3 );
      v1 = *(__int64 **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
