/*
 * XREFs of ?resize@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAX_K@Z @ 0x18015A26C
 * Callers:
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180159CA0 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@IEAAX_K@Z @ 0x18015A370 (-_Reallocate@-$vector@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@V-$allocator@W4PRECISIONTOUCHPA.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

void __fastcall std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::resize(__int64 *a1)
{
  void *v2; // r9
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // rdx
  __int64 v8; // rax

  v2 = (void *)a1[1];
  v3 = *a1;
  v4 = ((__int64)v2 - *a1) >> 2;
  if ( v4 <= 4 )
  {
    if ( v4 < 4 )
    {
      if ( (a1[2] - (__int64)v2) >> 2 < 4 - v4 )
      {
        if ( 0x3FFFFFFFFFFFFFFFLL - v4 < 4 - v4 )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v6 = (a1[2] - v3) >> 2;
        v7 = 0LL;
        if ( 0x3FFFFFFFFFFFFFFFLL - (v6 >> 1) >= v6 )
          v7 = v6 + (v6 >> 1);
        if ( v7 < 4 )
          v7 = 4LL;
        std::vector<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>::_Reallocate(a1, v7);
        v2 = (void *)a1[1];
        v3 = *a1;
      }
      v8 = ((__int64)v2 - v3) >> 2;
      if ( v8 != 4 )
        memset_0(v2, 0, 4 * (4 - v8));
      v5 = a1[1] + 4 * (4 - ((a1[1] - *a1) >> 2));
      goto LABEL_5;
    }
  }
  else
  {
    v5 = v3 + 16;
    if ( (void *)v5 != v2 )
LABEL_5:
      a1[1] = v5;
  }
}
