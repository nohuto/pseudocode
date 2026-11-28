/*
 * XREFs of ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXXZ @ 0x1800CB32C
 * Callers:
 *     _std::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______::_1_::catch$0 @ 0x18002FE49 (_std--vector_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformation__std--all.c)
 *     ??1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ @ 0x1800306A4 (--1OnecoreVoiceInformation@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _std::vector_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation__std::allocator_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation_____::operator__::_1_::catch$0 @ 0x18003083B (_std--vector_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformat_ea_18003083B.c)
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x18003161C (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ??1?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C8C40 (--1-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     ?_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CACC4 (-_RetrieveVoiceList@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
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
