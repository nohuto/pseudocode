/*
 * XREFs of ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x18015FC10
 * Callers:
 *     ??$_Construct@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@0@Z @ 0x18015F8F4 (--$_Construct@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@G.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x18008FA94 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x180160BB0 (--$_Umove@PEAG@-$vector@GV-$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z.c)
 *     ??$_Uninit_copy@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@PEAGV?$allocator@G@2@@std@@YAPEAGV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@0PEAGAEAU?$_Wrap_alloc@V?$allocator@G@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180160ED0 (--$_Uninit_copy@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@PEAGV-$al.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180161220 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v8; // r15
  __int64 v9; // r8
  __int64 v10; // r8
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // r12
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // r15
  char *v20; // [rsp+80h] [rbp+18h]

  v8 = (a4 - a3) >> 1;
  if ( v8 )
  {
    v9 = a1[1];
    if ( (a1[2] - v9) >> 1 >= v8 )
    {
      std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
        a3,
        a4);
      std::rotate<unsigned short *>(a2, a1[1], 2 * v8 + a1[1]);
      a1[1] += 2 * v8;
    }
    else
    {
      v10 = (v9 - *a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < v8 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + v8;
      v12 = (__int64)(a1[2] - *a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = (char *)std::_Allocate<unsigned short>(v11);
      v16 = v14;
      v20 = v14;
      try
      {
        std::vector<unsigned short>::_Umove<unsigned short *>(v15, *a1, a2, v14);
        v17 = std::_Uninit_copy<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short *,std::allocator<unsigned short>>(
                a3,
                a4);
        std::vector<unsigned short>::_Umove<unsigned short *>(v18, a2, a1[1], v17);
      }
      catch ( ... )
      {
        operator delete(v20);
        throw;
      }
      v19 = ((__int64)(a1[1] - *a1) >> 1) + v8;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v16[2 * v11];
      a1[1] = &v16[2 * v19];
      *a1 = v16;
    }
  }
}
