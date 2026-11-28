/*
 * XREFs of ??$_Emplace_reallocate@AEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAPEAW4byte@gsl@@QEAW423@AEBW423@@Z @ 0x1800C6D58
 * Callers:
 *     ??$_Copy_unchecked@PEBW4byte@gsl@@V?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@0@PEBW4byte@gsl@@0V10@@Z @ 0x1800C6CE8 (--$_Copy_unchecked@PEBW4byte@gsl@@V-$back_insert_iterator@V-$vector@W4byte@gsl@@V-$allocator@W4b.c)
 * Callees:
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x180027DB4 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1800C6C40 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Emplace_reallocate<enum gsl::byte const &>(
        const void **a1,
        _BYTE *a2,
        char *a3)
{
  signed __int64 v6; // r15
  signed __int64 v7; // r14
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  const struct std::nothrow_t *v11; // rbx
  char *v12; // rax
  __int64 v13; // rsi
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8
  char *result; // rax
  char *v19; // [rsp+58h] [rbp+10h]

  v6 = a2 - (_BYTE *)*a1;
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  if ( v7 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength();
  v8 = v7 + 1;
  v9 = (_BYTE *)a1[2] - (_BYTE *)*a1;
  v10 = v9 >> 1;
  if ( v9 > 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = (const struct std::nothrow_t *)v8;
  }
  else
  {
    v11 = (const struct std::nothrow_t *)(v10 + v9);
    if ( v10 + v9 < v8 )
      v11 = (const struct std::nothrow_t *)v8;
  }
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v11);
  v13 = (__int64)v12;
  v19 = v12;
  try
  {
    v12[v6] = *a3;
    v14 = a1[1];
    v15 = *a1;
    v16 = v12;
    if ( a2 == v14 )
    {
      v17 = v14 - v15;
    }
    else
    {
      memmove_0(v12, v15, a2 - (_BYTE *)*a1);
      v16 = (char *)(v13 + v6 + 1);
      v17 = (_BYTE *)a1[1] - a2;
      v15 = a2;
    }
    memmove_0(v16, v15, v17);
    std::vector<enum gsl::byte>::_Change_array((__int64)a1, v13, v8, (__int64)v11);
    result = (char *)*a1 + v6;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v19, v11);
    throw;
  }
  return result;
}
