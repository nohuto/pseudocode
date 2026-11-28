/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x18002DAA4
 * Callers:
 *     ?FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ @ 0x18002D9C0 (-FetchVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     std::_Remove_if_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______ptr64__lambda_9599f7cbdfab5bd14d27bfb5bddee194___ @ 0x18002C504 (std--_Remove_if_Microsoft--WRL--ComPtr_Windows--Media--SpeechSynthesis--IVoiceInformation______p.c)
 *     ??4?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002CDC0 (--4-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice @ 0x18002EC58 (SystemSettings--DataModel--_anonymous_namespace_--IsFunctionalVoice.c)
 *     ?clear@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18002FA80 (-clear@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BE110 (--$ActivateInstance@V-$ComPtr@UISpeechSynthesizer@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@.c)
 *     ?_Destroy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@0@Z @ 0x1800BF67C (-_Destroy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo(__int64 **a1)
{
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 *v4; // r14
  __int64 *i; // rsi
  __int64 *v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12[2]; // [rsp+20h] [rbp-58h] BYREF
  HSTRING_HEADER v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v12[1] = -2LL;
  v12[0] = 0LL;
  v14 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v13,
    L"Windows.Media.SpeechSynthesis.SpeechSynthesizer",
    0x30u,
    0x2Fu);
  v2 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::ISpeechSynthesizer>>(
         v14,
         v12);
  v3 = retaddr;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      116LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v2);
    __debugbreak();
    return SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo_::_1_::dtor_0(v9, v8, v10, v11);
  }
  else
  {
    v4 = a1[1];
    for ( i = *a1; i != v4; ++i )
    {
      if ( !(unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(v12[0], *i) )
      {
        if ( i != v4 )
          i = (__int64 *)std::_Remove_if_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______ptr64__lambda_9599f7cbdfab5bd14d27bfb5bddee194___(
                           (__int64)i,
                           v4,
                           v12);
        break;
      }
    }
    if ( i == *a1 && v4 == a1[1] )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::clear(a1);
    }
    else if ( i != v4 )
    {
      v6 = a1[1];
      if ( v4 != v6 )
      {
        do
          Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::operator=(i++, v4++);
        while ( v4 != v6 );
        v6 = a1[1];
      }
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Destroy(v3, i, v6);
      a1[1] = i;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    return 0LL;
  }
}
