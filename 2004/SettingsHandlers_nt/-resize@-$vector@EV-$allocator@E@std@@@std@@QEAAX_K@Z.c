/*
 * XREFs of ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z @ 0x1800F9FF4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x1800F9918 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180038074 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@EV?$allocator@E@std@@@std@@IEAAX_K@Z @ 0x1800FA18C (-_Reallocate@-$vector@EV-$allocator@E@std@@@std@@IEAAX_K@Z.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void __fastcall std::vector<unsigned char>::resize(char **a1, char *a2)
{
  char *v2; // rdi
  char *v4; // r9
  char *v5; // rcx
  char *v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r11
  char *v9; // r8

  v2 = a2;
  v4 = a1[1];
  v5 = *a1;
  if ( (unsigned __int64)a2 >= v4 - v5 )
  {
    if ( (unsigned __int64)a2 <= v4 - v5 )
      return;
    v7 = (unsigned __int64)&a2[v5 - v4];
    if ( a1[2] - v4 < v7 )
    {
      if ( v5 - v4 - 1 < v7 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v8 = a1[2] - v5;
      v9 = 0LL;
      if ( ~(v8 >> 1) >= v8 )
        v9 = (char *)(v8 + (v8 >> 1));
      if ( v9 >= a2 )
        a2 = v9;
      std::vector<unsigned char>::_Reallocate(a1, a2);
      v5 = *a1;
      v4 = a1[1];
    }
    memset_0(v4, 0, (size_t)&v2[v5 - v4]);
    v5 = &(*a1)[(_QWORD)v2];
LABEL_15:
    a1[1] = v5;
    return;
  }
  v6 = &a2[(_QWORD)v5];
  if ( &a2[(_QWORD)v5] == v5 )
    goto LABEL_15;
  if ( v6 != v4 )
    a1[1] = v6;
}
