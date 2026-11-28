/*
 * XREFs of std::_Remove_if_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______ptr64__lambda_9599f7cbdfab5bd14d27bfb5bddee194___ @ 0x18002C504
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x18002DAA4 (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 * Callees:
 *     ??4?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x18002CDC0 (--4-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice @ 0x18002EC58 (SystemSettings--DataModel--_anonymous_namespace_--IsFunctionalVoice.c)
 */

__int64 __fastcall std::_Remove_if_Microsoft::WRL::ComPtr_Windows::Media::SpeechSynthesis::IVoiceInformation______ptr64__lambda_9599f7cbdfab5bd14d27bfb5bddee194___(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rdi
  __int64 i; // rsi
  __int64 v7; // rcx

  v3 = (_QWORD *)(a1 + 8);
  for ( i = a1; v3 != a2; ++v3 )
  {
    if ( (unsigned __int8)SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(*a3, *v3) )
    {
      v7 = i;
      i += 8LL;
      Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::operator=(v7, v3);
    }
  }
  return i;
}
