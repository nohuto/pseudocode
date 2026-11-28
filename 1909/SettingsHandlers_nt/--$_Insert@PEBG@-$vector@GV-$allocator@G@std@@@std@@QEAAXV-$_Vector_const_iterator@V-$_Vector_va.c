/*
 * XREFs of ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x18012B310
 * Callers:
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x18012B01C (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18001903C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x180019D54 (memmove_0.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x1800AF094 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x18012C5C0 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<unsigned short const *>(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rax
  char *v15; // r15
  size_t v16; // rdi
  char *v17; // rcx
  char *v18; // rax
  unsigned __int64 v19; // rsi
  char *v20; // [rsp+70h] [rbp+18h]

  v7 = (a4 - (__int64)a3) >> 1;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(void **)(a1 + 8);
    if ( (v8 - (__int64)v9) >> 1 >= v7 )
    {
      memmove_0(v9, a3, 2 * v7);
      std::rotate<unsigned short *>(a2, *(_QWORD *)(a1 + 8), 2 * v7 + *(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 8) += 2 * v7;
    }
    else
    {
      v10 = ((__int64)v9 - *(_QWORD *)a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + v7;
      v12 = (v8 - *(_QWORD *)a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = (char *)std::_Allocate<unsigned short>(v11);
      v15 = v14;
      v20 = v14;
      try
      {
        v16 = 2 * (((__int64)a2 - *(_QWORD *)a1) >> 1);
        v17 = (char *)memmove_0(v14, *(const void **)a1, v16) + v16;
        v18 = (char *)memmove_0(v17, a3, 2 * v7);
        memmove_0(&v18[2 * v7], a2, 2 * ((__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)a2) >> 1));
        v19 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 1) + v7;
        if ( *(_QWORD *)a1 )
          operator delete(*(void **)a1);
        *(_QWORD *)(a1 + 16) = &v15[2 * v11];
        *(_QWORD *)(a1 + 8) = &v15[2 * v19];
        *(_QWORD *)a1 = v15;
      }
      catch ( ... )
      {
        operator delete(v20);
        throw;
      }
    }
  }
}
