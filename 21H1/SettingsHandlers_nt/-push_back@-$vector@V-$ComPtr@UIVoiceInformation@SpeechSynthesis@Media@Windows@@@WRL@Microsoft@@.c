/*
 * XREFs of ?push_back@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Z @ 0x180079050
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x180072B5C (SystemSettings--DataModel--_anonymous_namespace_--_GetAllOnecoreVoiceInfo.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180079B0C (-_Reallocate@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

char __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::push_back(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r8
  _QWORD *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rcx

  v4 = a1[1];
  LOBYTE(v5) = (unsigned __int64)a2 < v4 && *a1 <= (unsigned __int64)a2;
  v6 = a1[2];
  v7 = (_QWORD *)a1[1];
  if ( (_BYTE)v5 )
  {
    v8 = (__int64)a2 - *a1;
    v9 = *a1;
    v10 = v8 >> 3;
    if ( v4 == v6 )
    {
      v5 = (__int64)(v6 - v4) >> 3;
      if ( !v5 )
      {
        v11 = (__int64)(v4 - v9) >> 3;
        if ( v11 == 0x1FFFFFFFFFFFFFFFLL )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v12 = v11 + 1;
        v13 = (v6 - v9) >> 3;
        v14 = 0LL;
        if ( 0x1FFFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
          v14 = v13 + (v13 >> 1);
        if ( v14 >= v12 )
          v12 = v14;
        LOBYTE(v5) = std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Reallocate(
                       a1,
                       v12);
        v7 = (_QWORD *)a1[1];
        v9 = *a1;
      }
    }
    v15 = *(_QWORD *)(v9 + 8 * v10);
  }
  else
  {
    if ( v4 == v6 )
    {
      v5 = (__int64)(v6 - v4) >> 3;
      if ( !v5 )
      {
        v16 = (__int64)(v4 - *a1) >> 3;
        if ( v16 == 0x1FFFFFFFFFFFFFFFLL )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v17 = v16 + 1;
        v18 = (v6 - *a1) >> 3;
        v19 = 0LL;
        if ( 0x1FFFFFFFFFFFFFFFLL - (v18 >> 1) >= v18 )
          v19 = v18 + (v18 >> 1);
        if ( v19 >= v17 )
          v17 = v19;
        LOBYTE(v5) = std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Reallocate(
                       a1,
                       v17);
        v7 = (_QWORD *)a1[1];
      }
    }
    v15 = *a2;
  }
  *v7 = v15;
  if ( v15 )
    LOBYTE(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  a1[1] += 8LL;
  return v5;
}
