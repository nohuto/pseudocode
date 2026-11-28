/*
 * XREFs of ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x1800DC7A8
 * Callers:
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x1800DC698 (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1800DC6C8 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180234A18 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180234CAC (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<unsigned short const *>(
        __int64 a1,
        _WORD *a2,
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

  v7 = (a4 - (__int64)a3) >> 1;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(void **)(a1 + 8);
    if ( (v8 - (__int64)v9) >> 1 >= v7 )
    {
      memmove_0(v9, a3, 2 * v7);
      std::rotate<unsigned short *>(a2, *(_WORD **)(a1 + 8), (_WORD *)(2 * v7 + *(_QWORD *)(a1 + 8)));
      *(_QWORD *)(a1 + 8) += 2 * v7;
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v10 + v7;
      v12 = (v8 - *(_QWORD *)a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x7FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(2 * v11)) == 0LL )
          std::_Xbad_alloc();
      }
      v15 = 2 * (((__int64)a2 - *(_QWORD *)a1) >> 1);
      v16 = (char *)memmove_0(v14, *(const void **)a1, v15) + v15;
      v17 = (char *)memmove_0(v16, a3, 2 * v7);
      memmove_0(&v17[2 * v7], a2, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)a2) >> 1));
      v18 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) + v7;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v14[2 * v11];
      *(_QWORD *)(a1 + 8) = &v14[2 * v18];
      *(_QWORD *)a1 = v14;
    }
  }
}
