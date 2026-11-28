/*
 * XREFs of ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1803F8860
 * Callers:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x1803F8530 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 * Callees:
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x18005CEA0 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18009D5BC (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x18009EA33 (memmove_0.c)
 *     ??$_Uninit_copy@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEAGV?$allocator@G@2@@std@@YAPEAGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803F908C (--$_Uninit_copy@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEAGV-$al.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1803F92CC (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // r12
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rax
  char *v15; // r13
  void *v16; // rax
  unsigned __int64 v17; // r12
  unsigned __int64 v18; // [rsp+80h] [rbp+18h]
  char *v19; // [rsp+88h] [rbp+20h]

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
        std::_Xlength_error("vector<T> too long");
      v11 = v8 + v10;
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v18 = v11;
      v14 = (char *)std::_Allocate<unsigned short>(v11);
      v15 = v14;
      v19 = v14;
      try
      {
        memmove_0(v14, *(const void **)a1, 2 * (((__int64)a2 - *(_QWORD *)a1) >> 1));
        v16 = (void *)std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
                        a3,
                        a4);
        memmove_0(v16, a2, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)a2) >> 1));
      }
      catch ( ... )
      {
        operator delete(v19);
        throw;
      }
      v17 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) + v8;
      if ( *(_QWORD *)a1 )
        operator delete(*(void **)a1);
      *(_QWORD *)(a1 + 16) = &v15[2 * v18];
      *(_QWORD *)(a1 + 8) = &v15[2 * v17];
      *(_QWORD *)a1 = v15;
    }
  }
}
