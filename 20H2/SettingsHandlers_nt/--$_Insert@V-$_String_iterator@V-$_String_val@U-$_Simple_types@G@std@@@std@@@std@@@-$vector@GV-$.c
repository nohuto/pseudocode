/*
 * XREFs of ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1800DD9C0
 * Callers:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1800DD8A8 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180036BC4 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1800DDBA8 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 *     ??$_Uninit_copy@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEAGV?$allocator@G@2@@std@@YAPEAGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800DDE24 (--$_Uninit_copy@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEAGV-$al.c)
 *     ??2@YAPEAX_K@Z @ 0x1802389B8 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180238C4C (-_Xbad_alloc@std@@YAXXZ.c)
 *     memmove_0 @ 0x180239884 (memmove_0.c)
 */

void std::vector<unsigned short>::_Insert<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  unsigned __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // rdx
  char *v14; // r13
  void *v15; // rax
  void *v16; // rcx
  unsigned __int64 v17; // r12
  _RTL_AVL_TABLE *v18; // rax
  unsigned __int64 v19; // [rsp+80h] [rbp+18h]
  void *v20; // [rsp+88h] [rbp+20h]
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v8 = (a4 - a3) >> 1;
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 8);
    if ( (*(_QWORD *)(a1 + 16) - v9) >> 1 >= v8 )
    {
      std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
        a3,
        a4);
      std::rotate<unsigned short *>(a2, *(_QWORD *)(a1 + 8), 2 * v8 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += 2 * v8;
    }
    else
    {
      v10 = (v9 - *(_QWORD *)a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < v8 )
        std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen();
      v11 = v8 + v10;
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v19 = v11;
      v14 = 0LL;
      v20 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x7FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(2 * v11), (v20 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      memmove_0(v14, *(const void **)a1, 2 * (((__int64)a2 - *(_QWORD *)a1) >> 1));
      try
      {
        v15 = (void *)std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
                        a3,
                        a4);
        memmove_0(v15, a2, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)a2) >> 1));
        v16 = *(void **)a1;
        v17 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) + v8;
        if ( *(_QWORD *)a1 )
          operator delete(v16);
        *(_QWORD *)(a1 + 16) = &v14[2 * v19];
        *(_QWORD *)(a1 + 8) = &v14[2 * v17];
        *(_QWORD *)a1 = v14;
      }
      catch ( ... )
      {
        v18 = (_RTL_AVL_TABLE *)std::_Vector_alloc<0,std::_Vec_base_types<unsigned short>>::_Getal(
                                  (__int64)v16,
                                  (__int64)va);
        std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v18, v20);
        throw;
      }
    }
  }
}
