/*
 * XREFs of ?push_back@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAX$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@2@@Z @ 0x1800334CC
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800229A4 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@IEAAX_K@Z @ 0x180037114 (-_Reallocate@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@.c)
 */

__int64 __fastcall std::vector<std::pair<std::wstring,std::wstring>>::push_back(__int64 *a1, _QWORD *a2)
{
  unsigned __int64 v3; // rdx
  char v5; // al
  __int64 v6; // r8
  _QWORD *v7; // rsi
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  __int64 result; // rax

  v3 = a1[1];
  if ( (unsigned __int64)a2 >= v3 || (v5 = 1, *a1 > (unsigned __int64)a2) )
    v5 = 0;
  v6 = a1[2];
  v7 = (_QWORD *)a1[1];
  if ( v5 )
  {
    v8 = (unsigned __int64)a2 - *a1;
    v9 = *a1;
    if ( v3 == v6 && !((__int64)(v6 - v3) >> 6) )
    {
      v10 = (__int64)(v3 - v9) >> 6;
      if ( v10 == 0x3FFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(v9);
      v11 = v10 + 1;
      v12 = (v6 - v9) >> 6;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      std::vector<std::pair<std::wstring,std::wstring>>::_Reallocate(a1, v11);
      v9 = *a1;
      v7 = (_QWORD *)a1[1];
    }
    a2 = (_QWORD *)(v9 + (v8 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  else if ( v3 == v6 && !((__int64)(v6 - v3) >> 6) )
  {
    v14 = (__int64)(v3 - *a1) >> 6;
    if ( v14 == 0x3FFFFFFFFFFFFFFLL )
      std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(a1);
    v15 = v14 + 1;
    v16 = (v6 - *a1) >> 6;
    v17 = 0LL;
    if ( 0x3FFFFFFFFFFFFFFLL - (v16 >> 1) >= v16 )
      v17 = v16 + (v16 >> 1);
    if ( v17 >= v15 )
      v15 = v17;
    std::vector<std::pair<std::wstring,std::wstring>>::_Reallocate(a1, v15);
    v7 = (_QWORD *)a1[1];
  }
  v7[3] = 7LL;
  v7[2] = 0LL;
  *(_WORD *)v7 = 0;
  std::wstring::_Assign_rv(v7, a2);
  v7[7] = 7LL;
  v7[6] = 0LL;
  *((_WORD *)v7 + 16) = 0;
  result = std::wstring::_Assign_rv(v7 + 4, a2 + 4);
  a1[1] += 64LL;
  return result;
}
