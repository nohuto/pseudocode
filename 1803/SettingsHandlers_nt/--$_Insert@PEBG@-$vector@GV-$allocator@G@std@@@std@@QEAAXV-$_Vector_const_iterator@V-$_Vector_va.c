/*
 * XREFs of ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x18015FAA0
 * Callers:
 *     ??$_Construct@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXPEBG0@Z @ 0x18015F8AC (--$_Construct@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXPEBG0@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x180018644 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x180019256 (memmove_0.c)
 *     ??$_Allocate@G@std@@YAPEAG_KPEAG@Z @ 0x18008FA94 (--$_Allocate@G@std@@YAPEAG_KPEAG@Z.c)
 *     ??$_Umove@PEAG@?$vector@GV?$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z @ 0x180160BB0 (--$_Umove@PEAG@-$vector@GV-$allocator@G@std@@@std@@IEAAPEAGPEAG00@Z.c)
 *     ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x180161220 (--$rotate@PEAG@std@@YAPEAGPEAG00@Z.c)
 */

void __fastcall std::vector<unsigned short>::_Insert<unsigned short const *>(
        _QWORD *a1,
        __int64 a2,
        const void *a3,
        __int64 a4)
{
  unsigned __int64 v7; // r14
  __int64 v8; // rdx
  void *v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rax
  __int64 v15; // rcx
  char *v16; // r15
  void *v17; // rax
  char *v18; // rax
  __int64 v19; // rcx
  unsigned __int64 v20; // r14
  char *v21; // [rsp+70h] [rbp+18h]

  v7 = (a4 - (__int64)a3) >> 1;
  if ( v7 )
  {
    v8 = a1[2];
    v9 = (void *)a1[1];
    if ( (v8 - (__int64)v9) >> 1 >= v7 )
    {
      memmove_0(v9, a3, 2 * v7);
      std::rotate<unsigned short *>(a2, a1[1], 2 * v7 + a1[1]);
      a1[1] += 2 * v7;
    }
    else
    {
      v10 = ((__int64)v9 - *a1) >> 1;
      if ( 0x7FFFFFFFFFFFFFFFLL - v10 < v7 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + v7;
      v12 = (v8 - *a1) >> 1;
      v13 = 0LL;
      if ( 0x7FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = (char *)std::_Allocate<unsigned short>(v11);
      v16 = v14;
      v21 = v14;
      try
      {
        v17 = (void *)std::vector<unsigned short>::_Umove<unsigned short *>(v15, *a1, a2, v14);
        v18 = (char *)memmove_0(v17, a3, 2 * v7);
        std::vector<unsigned short>::_Umove<unsigned short *>(v19, a2, a1[1], &v18[2 * v7]);
      }
      catch ( ... )
      {
        operator delete(v21);
        throw;
      }
      v20 = ((__int64)(a1[1] - *a1) >> 1) + v7;
      if ( *a1 )
        operator delete((void *)*a1);
      a1[2] = &v16[2 * v11];
      a1[1] = &v16[2 * v20];
      *a1 = v16;
    }
  }
}
