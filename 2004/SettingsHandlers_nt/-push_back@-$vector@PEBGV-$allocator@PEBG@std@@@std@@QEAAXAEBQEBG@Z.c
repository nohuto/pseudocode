/*
 * XREFs of ?push_back@?$vector@PEBGV?$allocator@PEBG@std@@@std@@QEAAXAEBQEBG@Z @ 0x1801B9F24
 * Callers:
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801B97AC (-GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettin.c)
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z @ 0x1801B9894 (-GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemS.c)
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x1801B98EC (-GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@S.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@PEBGV?$allocator@PEBG@std@@@std@@IEAAX_K@Z @ 0x1801BA060 (-_Reallocate@-$vector@PEBGV-$allocator@PEBG@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned short const *>::push_back(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v3; // r9
  __int64 *v4; // rdx
  char v6; // al
  __int64 *v7; // rcx
  __int64 *v8; // r10
  __int64 v9; // r8
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 result; // rax
  __int64 *v15; // r8
  __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rcx

  v3 = 0LL;
  v4 = (__int64 *)a1[1];
  if ( a2 >= v4 || (v6 = 1, *a1 > (unsigned __int64)a2) )
    v6 = 0;
  v7 = (__int64 *)a1[2];
  if ( v6 )
  {
    v8 = v4;
    v9 = *a1;
    v10 = ((__int64)a2 - *a1) >> 3;
    if ( v4 == v7 && !(v7 - v4) )
    {
      v11 = ((__int64)v4 - v9) >> 3;
      if ( v11 == 0x1FFFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v12 = v11 + 1;
      v13 = ((__int64)v7 - *a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - (v13 >> 1) >= v13 )
        v3 = v13 + (v13 >> 1);
      if ( v3 >= v12 )
        v12 = v3;
      std::vector<unsigned short const *>::_Reallocate(a1, v12);
      v9 = *a1;
      v8 = (__int64 *)a1[1];
    }
    result = *(_QWORD *)(v9 + 8 * v10);
    *v8 = result;
  }
  else
  {
    v15 = v4;
    if ( v4 == v7 && !(v7 - v4) )
    {
      v16 = ((__int64)v4 - *a1) >> 3;
      if ( v16 == 0x1FFFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v17 = v16 + 1;
      v18 = ((__int64)v7 - *a1) >> 3;
      if ( 0x1FFFFFFFFFFFFFFFLL - (v18 >> 1) >= v18 )
        v3 = v18 + (v18 >> 1);
      if ( v3 >= v17 )
        v17 = v3;
      std::vector<unsigned short const *>::_Reallocate(a1, v17);
      v15 = (__int64 *)a1[1];
    }
    result = *a2;
    *v15 = *a2;
  }
  a1[1] += 8LL;
  return result;
}
