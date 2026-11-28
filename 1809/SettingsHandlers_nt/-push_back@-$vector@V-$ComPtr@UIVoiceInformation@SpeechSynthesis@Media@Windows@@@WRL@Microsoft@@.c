/*
 * XREFs of ?push_back@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Z @ 0x1800CB4D0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x1800C9C94 (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1800CA4F4 (-_Reserve@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V.c)
 */

__int64 *__fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  __int64 *result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx

  result = (__int64 *)a1[1];
  if ( a2 < result && *a1 <= (unsigned __int64)a2 )
  {
    v6 = *a1;
    v7 = ((__int64)a2 - *a1) >> 3;
    if ( result == (__int64 *)a1[2] )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Reserve((__int64)a1);
      result = (__int64 *)a1[1];
      v6 = *a1;
    }
    v8 = *(_QWORD *)(v6 + 8 * v7);
  }
  else
  {
    if ( result == (__int64 *)a1[2] )
    {
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Reserve((__int64)a1);
      result = (__int64 *)a1[1];
    }
    v8 = *a2;
  }
  *result = v8;
  if ( v8 )
    result = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  a1[1] += 8LL;
  return result;
}
