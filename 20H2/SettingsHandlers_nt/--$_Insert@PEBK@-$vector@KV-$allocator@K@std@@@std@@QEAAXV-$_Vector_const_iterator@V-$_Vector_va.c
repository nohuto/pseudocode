/*
 * XREFs of ??$_Insert@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@PEBK1Uforward_iterator_tag@1@@Z @ 0x1800448D8
 * Callers:
 *     ??$_Construct@PEBK@?$vector@KV?$allocator@K@std@@@std@@QEAAXPEBK0@Z @ 0x18003F734 (--$_Construct@PEBK@-$vector@KV-$allocator@K@std@@@std@@QEAAXPEBK0@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180239884 (memmove_0.c)
 */

void __fastcall std::vector<unsigned long>::_Insert<unsigned long const *>(
        __int64 a1,
        _DWORD *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // r8
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  char *v14; // r15
  size_t v15; // rdi
  char *v16; // rcx
  char *v17; // rax
  unsigned __int64 v18; // rsi
  __int64 v19; // rsi
  _BYTE *v20; // r8
  _DWORD *v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r10
  __int64 v25; // rdx
  _DWORD *v26; // r11
  _DWORD *v27; // r15
  _DWORD *v28; // r10
  int v29; // r12d
  __int64 v30; // rdx
  _DWORD *v31; // rcx

  v7 = (a4 - (__int64)a3) >> 2;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(void **)(a1 + 8);
    if ( (v8 - (__int64)v9) >> 2 >= v7 )
    {
      memmove_0(v9, a3, 4 * v7);
      v19 = 4 * v7;
      v20 = *(_BYTE **)(a1 + 8);
      v21 = &v20[v19];
      if ( a2 != (_DWORD *)v20 && v20 != (_BYTE *)v21 )
      {
        v22 = (v20 - (_BYTE *)a2) >> 2;
        v23 = v21 - a2;
        v24 = v22;
        if ( v22 )
        {
          do
          {
            v25 = v23 % v24;
            v23 = v24;
            v24 = v25;
          }
          while ( v25 );
          if ( v23 < v21 - a2 && v23 > 0 )
          {
            v26 = &a2[v23];
            do
            {
              v27 = v26;
              v28 = &v26[v22];
              if ( v28 == v21 )
                v28 = a2;
              v29 = *v26;
              do
              {
                *v27 = *v28;
                *v28 = v29;
                v27 = v28;
                v30 = v21 - v28;
                v31 = &v28[v22];
                v28 = &a2[v22 - v30];
                if ( v22 < v30 )
                  v28 = v31;
              }
              while ( v28 != v26 );
              --v23;
              --v26;
            }
            while ( v23 > 0 );
          }
        }
      }
      *(_QWORD *)(a1 + 8) += v19;
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v10 + v7;
      v12 = (v8 - *(_QWORD *)a1) >> 2;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11)) == 0LL )
          std::_Xbad_alloc();
      }
      v15 = ((unsigned __int64)a2 - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFFCuLL;
      v16 = (char *)memmove_0(v14, *(const void **)a1, v15) + v15;
      v17 = (char *)memmove_0(v16, a3, 4 * v7);
      memmove_0(&v17[4 * v7], a2, (*(_QWORD *)(a1 + 8) - (_QWORD)a2) & 0xFFFFFFFFFFFFFFFCuLL);
      v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[4 * v11];
      *(_QWORD *)(a1 + 8) = &v14[4 * v18];
      *(_QWORD *)a1 = v14;
    }
  }
}
