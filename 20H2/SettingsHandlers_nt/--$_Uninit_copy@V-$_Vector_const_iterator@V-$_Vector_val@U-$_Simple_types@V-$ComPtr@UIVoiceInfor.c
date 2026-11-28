/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@@std@@PEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@2@@std@@YAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@@0@0PEAV123@AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007ABF8
 * Callers:
 *     ??0?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800796D4 (--0-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$alloc.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>>,Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> *,std::allocator<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>>(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v3; // rsi
  __int64 *i; // rbx
  __int64 v6; // rcx
  __int64 *result; // rax
  __int64 v8; // rcx
  __int64 *j; // rbx
  __int64 *v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  try
  {
    v3 = a3;
    for ( i = a1; i != a2; ++i )
    {
      v6 = *i;
      *v3 = *i;
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      v10 = ++v3;
    }
    result = v3;
  }
  catch ( ... )
  {
    for ( j = a3; j != v10; ++j )
    {
      v8 = *j;
      if ( *j )
      {
        *j = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
    throw;
  }
  return result;
}
