/*
 * XREFs of ?push_back@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@QEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x1800F6EFC
 * Callers:
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F6A58 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FB008 (-DeleteUserDictionary@@YAJXZ.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x1800F7568 (-_Reallocate@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEA.c)
 */

char __fastcall std::vector<Concurrency::task<void>>::push_back(__int64 *a1, __int64 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 *v7; // r8
  unsigned __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rcx
  __int64 v18; // rcx

  v4 = a1[1];
  LOBYTE(v5) = (unsigned __int64)a2 < v4 && *a1 <= (unsigned __int64)a2;
  v6 = a1[2];
  v7 = (__int64 *)a1[1];
  if ( (_BYTE)v5 )
  {
    v8 = (unsigned __int64)a2 - *a1;
    v9 = *a1;
    if ( v4 == v6 )
    {
      v5 = (__int64)(v6 - v4) >> 4;
      if ( !v5 )
      {
        v10 = (__int64)(v4 - v9) >> 4;
        if ( v10 == 0xFFFFFFFFFFFFFFFLL )
          std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
        v11 = v10 + 1;
        v12 = (v6 - v9) >> 4;
        v13 = 0LL;
        if ( 0xFFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
          v13 = v12 + (v12 >> 1);
        if ( v13 >= v11 )
          v11 = v13;
        LOBYTE(v5) = std::vector<Concurrency::task<void>>::_Reallocate(a1, v11);
        v9 = *a1;
        v7 = (__int64 *)a1[1];
      }
    }
    a2 = (__int64 *)(v9 + (v8 & 0xFFFFFFFFFFFFFFF0uLL));
  }
  else if ( v4 == v6 )
  {
    v5 = (__int64)(v6 - v4) >> 4;
    if ( !v5 )
    {
      v14 = (__int64)(v4 - *a1) >> 4;
      if ( v14 == 0xFFFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v15 = v14 + 1;
      v16 = (v6 - *a1) >> 4;
      v17 = 0LL;
      if ( 0xFFFFFFFFFFFFFFFLL - (v16 >> 1) >= v16 )
        v17 = v16 + (v16 >> 1);
      if ( v17 >= v15 )
        v15 = v17;
      LOBYTE(v5) = std::vector<Concurrency::task<void>>::_Reallocate(a1, v15);
      v7 = (__int64 *)a1[1];
    }
  }
  *v7 = 0LL;
  v7[1] = 0LL;
  if ( v7 != a2 )
  {
    v7[1] = a2[1];
    a2[1] = 0LL;
    v5 = *a2;
    v18 = *v7;
    *v7 = *a2;
    *a2 = v18;
  }
  a1[1] += 16LL;
  return v5;
}
