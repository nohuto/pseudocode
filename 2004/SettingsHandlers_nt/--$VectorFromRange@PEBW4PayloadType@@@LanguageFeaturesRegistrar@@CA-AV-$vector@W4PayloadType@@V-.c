/*
 * XREFs of ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1800DA870
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800D5400 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x1800D46A4 (-_Reallocate@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall LanguageFeaturesRegistrar::VectorFromRange<enum PayloadType const *>(
        __int64 *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *v4; // rdi
  _DWORD *v6; // rdx
  bool v7; // al
  _DWORD *v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rcx
  _DWORD *v11; // r8
  __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // r8

  v4 = a2;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a2 != a3 )
  {
    v6 = 0LL;
    do
    {
      v7 = v4 < v6 && *a1 <= (unsigned __int64)v4;
      v8 = (_DWORD *)a1[2];
      if ( v7 )
      {
        v9 = ((__int64)v4 - *a1) >> 2;
        v10 = *a1;
        v11 = v6;
        if ( v6 == v8 && !(v8 - v6) )
        {
          v12 = ((__int64)v6 - v10) >> 2;
          if ( v12 == 0x3FFFFFFFFFFFFFFFLL )
            std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
          v13 = v12 + 1;
          v14 = ((__int64)v8 - v10) >> 2;
          v15 = 0LL;
          if ( 0x3FFFFFFFFFFFFFFFLL - (v14 >> 1) >= v14 )
            v15 = v14 + (v14 >> 1);
          if ( v15 >= v13 )
            v13 = v15;
          std::vector<enum PayloadType>::_Reallocate((__int64)a1, v13);
          v10 = *a1;
          v11 = (_DWORD *)a1[1];
        }
        *v11 = *(_DWORD *)(v10 + 4 * v9);
      }
      else
      {
        v16 = v6;
        if ( v6 == v8 && !(v8 - v6) )
        {
          v17 = ((__int64)v6 - *a1) >> 2;
          if ( v17 == 0x3FFFFFFFFFFFFFFFLL )
            std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
          v18 = v17 + 1;
          v19 = ((__int64)v8 - *a1) >> 2;
          v20 = 0LL;
          if ( 0x3FFFFFFFFFFFFFFFLL - (v19 >> 1) >= v19 )
            v20 = v19 + (v19 >> 1);
          if ( v20 >= v18 )
            v18 = v20;
          std::vector<enum PayloadType>::_Reallocate((__int64)a1, v18);
          v16 = (_DWORD *)a1[1];
        }
        *v16 = *v4;
      }
      a1[1] += 4LL;
      v6 = (_DWORD *)a1[1];
      ++v4;
    }
    while ( v4 != a3 );
  }
  return a1;
}
