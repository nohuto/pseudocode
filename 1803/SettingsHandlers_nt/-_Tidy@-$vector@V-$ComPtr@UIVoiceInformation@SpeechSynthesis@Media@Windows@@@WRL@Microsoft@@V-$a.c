/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800C0D14
 * Callers:
 *     _std::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch$0 @ 0x18002C795 (_std--vector_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformation__std--all.c)
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x18002CD9C (--1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _std::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____::operator__::_1_::catch$0 @ 0x18002CF19 (_std--vector_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformat_ea_18002CF19.c)
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x18002D9C0 (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800BE6FC (--1-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C06DC (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v3; // rsi

  v1 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(__int64 **)(a1 + 8);
    if ( v1 != v3 )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1++);
      while ( v1 != v3 );
      v1 = *(__int64 **)a1;
    }
    operator delete(v1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
