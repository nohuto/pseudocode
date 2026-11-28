/*
 * XREFs of ??$_Insert_range@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1Uforward_iterator_tag@1@@Z @ 0x180120F40
 * Callers:
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x180121730 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??9details@gsl@@YA_NV?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@01@0@Z @ 0x1800595D0 (--9details@gsl@@YA_NV-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@01@0@Z.c)
 *     ??D?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEBAAEBW4byte@2@XZ @ 0x180059610 (--D-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEBAAEBW4byte@2@XZ.c)
 *     ??E?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ @ 0x18005963C (--E-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@QEAAAEAV012@XZ.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18005C32C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18005C488 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 */

char __fastcall std::vector<enum gsl::byte>::_Insert_range<gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>>(
        _QWORD *a1,
        _BYTE *a2,
        __int128 *a3,
        __int128 *a4)
{
  _BYTE *v5; // rdi
  char result; // al
  unsigned __int64 v8; // rsi
  char *v9; // r12
  _BYTE *v10; // r15
  char *v11; // r15
  char *v12; // rax
  char *v13; // rbx
  char *v14; // r12
  char *v15; // r15
  __int128 v16; // xmm1
  const void *v17; // rdx
  char *v18; // rcx
  size_t v19; // r8
  signed __int64 v20; // r12
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int64 v23; // [rsp+20h] [rbp-98h]
  __int128 v24; // [rsp+30h] [rbp-88h]
  char *v25; // [rsp+30h] [rbp-88h]
  __int128 v26; // [rsp+50h] [rbp-68h] BYREF
  __int128 v27; // [rsp+60h] [rbp-58h] BYREF
  _OWORD v28[4]; // [rsp+70h] [rbp-48h] BYREF
  const struct std::nothrow_t *v30; // [rsp+D8h] [rbp+20h]
  char v31; // [rsp+E0h] [rbp+28h]

  v5 = a2;
  v26 = *a4;
  v24 = *a3;
  result = *a3;
  if ( (_QWORD)v26 != *(_QWORD *)a3 )
  {
    _o_terminate(a1);
    JUMPOUT(0x180121212LL);
  }
  v8 = *((_QWORD *)&v26 + 1) - *((_QWORD *)&v24 + 1);
  v9 = &a2[-*a1];
  if ( __PAIR128__(*((_QWORD *)&v26 + 1) - *((_QWORD *)&v24 + 1), (unsigned __int64)a2) == __PAIR128__(1LL, a1[1]) )
  {
    v31 = BYTE8(v26) - BYTE8(v24);
  }
  else
  {
    v31 = 0;
    if ( !v8 )
      return result;
  }
  v10 = (_BYTE *)a1[1];
  if ( v8 <= a1[2] - (_QWORD)v10 )
  {
    v20 = v10 - a2;
    if ( v8 >= v10 - a2 )
    {
      memmove_0(&a2[v8], a2, v10 - a2);
      a1[1] = &v5[v8 + v20];
      v22 = *a3;
      v26 = *a3;
      v28[0] = *a4;
      while ( 1 )
      {
        v27 = v22;
        result = gsl::details::operator!=(&v27, v28);
        if ( !result )
          break;
        *v5++ = *(_BYTE *)gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator*(&v26);
        gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++((__int64)&v26);
        v22 = v26;
      }
    }
    else
    {
      memmove_0(v10, &v10[-v8], *((_QWORD *)&v26 + 1) - *((_QWORD *)&v24 + 1));
      a1[1] = &v10[v8];
      memmove_0(&v5[v8], v5, &v10[-v8] - v5);
      v21 = *a3;
      v26 = *a3;
      v28[0] = *a4;
      while ( 1 )
      {
        v27 = v21;
        result = gsl::details::operator!=(&v27, v28);
        if ( !result )
          break;
        *v5++ = *(_BYTE *)gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator*(&v26);
        gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++((__int64)&v26);
        v21 = v26;
      }
    }
  }
  else
  {
    v11 = &v10[-*a1];
    if ( v8 > 0x7FFFFFFFFFFFFFFFLL - (__int64)v11 )
      std::_Xlength_error("vector<T> too long");
    v23 = (__int64)&v11[v8];
    v30 = (const struct std::nothrow_t *)std::vector<enum gsl::byte>::_Calculate_growth(a1, (unsigned __int64)&v11[v8]);
    v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v30);
    v13 = v12;
    v25 = v12;
    try
    {
      v14 = &v9[(_QWORD)v12];
      v16 = *a3;
      v26 = *a3;
      v15 = v14;
      v27 = *a4;
      while ( 1 )
      {
        v28[0] = v16;
        if ( !gsl::details::operator!=(v28, &v27) )
          break;
        *v15++ = *(_BYTE *)gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator*(&v26);
        gsl::details::span_iterator<gsl::span<enum gsl::byte const,-1>,0>::operator++((__int64)&v26);
        v16 = v26;
      }
      v17 = (const void *)*a1;
      v18 = v13;
      if ( v31 )
      {
        v19 = a1[1] - (_QWORD)v17;
      }
      else
      {
        memmove_0(v13, v17, (size_t)&v5[-*a1]);
        v18 = &v14[v8];
        v19 = a1[1] - (_QWORD)v5;
        v17 = v5;
      }
      memmove_0(v18, v17, v19);
      result = std::vector<enum gsl::byte>::_Change_array((__int64)a1, (__int64)v13, v23, (__int64)v30);
    }
    catch ( ... )
    {
      std::_Deallocate<16,0>(v25, v30);
      throw;
    }
  }
  return result;
}
