/*
 * XREFs of ?clear@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18002FA80
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002CDFC (--4-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x18002DAA4 (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAXPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@0@Z @ 0x1800BF67C (-_Destroy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::clear(
        _QWORD *a1)
{
  __int64 result; // rax

  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Destroy(a1, *a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
