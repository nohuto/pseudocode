/*
 * XREFs of ?push_back@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@QEAAX$$QEAVblob@bond@@@Z @ 0x1800E9B20
 * Callers:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800E9914 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@Vblob@bond@@V?$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z @ 0x1800E9C88 (-_Reallocate@-$vector@Vblob@bond@@V-$allocator@Vblob@bond@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<bond::blob>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdx
  bool v5; // al
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  __int64 result; // rax

  v4 = a1[1];
  v5 = a2 < v4 && *a1 <= a2;
  v6 = a1[2];
  if ( v5 )
  {
    v7 = a2 - *a1;
    v8 = *a1;
    v9 = a1[1];
    if ( v4 == v6 && !((__int64)(v6 - v4) >> 5) )
    {
      v10 = (__int64)(v4 - v8) >> 5;
      if ( v10 == 0x7FFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = 0LL;
      v12 = (__int64)(v6 - *a1) >> 5;
      v13 = v10 + 1;
      if ( 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v11 = v12 + (v12 >> 1);
      if ( v11 >= v13 )
        v13 = v11;
      std::vector<bond::blob>::_Reallocate(a1, v13);
      v8 = *a1;
      v9 = a1[1];
    }
    a2 = v8 + (v7 & 0xFFFFFFFFFFFFFFE0uLL);
  }
  else
  {
    v9 = a1[1];
    if ( v4 == v6 && !((__int64)(v6 - v4) >> 5) )
    {
      v14 = (__int64)(v4 - *a1) >> 5;
      if ( v14 == 0x7FFFFFFFFFFFFFFLL )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v15 = 0LL;
      v16 = (__int64)(v6 - *a1) >> 5;
      v17 = v14 + 1;
      if ( 0x7FFFFFFFFFFFFFFLL - (v16 >> 1) >= v16 )
        v15 = v16 + (v16 >> 1);
      if ( v15 >= v17 )
        v17 = v15;
      std::vector<bond::blob>::_Reallocate(a1, v17);
      v9 = a1[1];
    }
  }
  *(_QWORD *)v9 = *(_QWORD *)a2;
  *(_QWORD *)(v9 + 8) = 0LL;
  v18 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(v9 + 8) = v18;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(v9 + 16) = *(_QWORD *)(a2 + 16);
  result = *(unsigned int *)(a2 + 24);
  *(_DWORD *)(v9 + 24) = result;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 24) = 0;
  a1[1] += 32LL;
  return result;
}
