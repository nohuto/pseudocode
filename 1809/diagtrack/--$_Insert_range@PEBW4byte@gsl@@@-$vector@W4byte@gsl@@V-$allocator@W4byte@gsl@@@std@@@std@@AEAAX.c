/*
 * XREFs of ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x18006FA14
 * Callers:
 *     ??$insert@PEAW4byte@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1@Z @ 0x18006FE3C (--$insert@PEAW4byte@gsl@@X@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA-AV-$_V.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18010AFB8 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18012513C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x18005C32C (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x18005C488 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        const void **a1,
        _BYTE *a2,
        const void *a3,
        __int64 a4)
{
  size_t v7; // rsi
  char *result; // rax
  char v9; // r12
  _BYTE *v10; // r15
  char *v11; // r15
  const struct std::nothrow_t *v12; // r15
  char *v13; // rax
  char *v14; // rdi
  _BYTE *v15; // rdx
  char *v16; // rcx
  size_t v17; // r8
  signed __int64 v18; // r12
  char *v19; // rdi
  char *v20; // [rsp+20h] [rbp-48h]
  char *v21; // [rsp+70h] [rbp+8h]
  __int64 v22; // [rsp+78h] [rbp+10h]
  char *v23; // [rsp+80h] [rbp+18h]

  v7 = a4 - (_QWORD)a3;
  result = (char *)(a2 - (_BYTE *)*a1);
  v23 = result;
  v9 = 1;
  if ( a4 - (_QWORD)a3 == 1 && a2 == a1[1] || (v9 = 0, v7) )
  {
    v10 = a1[1];
    if ( v7 <= (_BYTE *)a1[2] - v10 )
    {
      v18 = v10 - a2;
      if ( v7 >= v10 - a2 )
      {
        v19 = &a2[v7];
        memmove_0(&a2[v7], a2, v10 - a2);
        a1[1] = &v19[v18];
      }
      else
      {
        memmove_0(v10, &v10[-v7], a4 - (_QWORD)a3);
        a1[1] = &v10[v7];
        memmove_0(&a2[v7], a2, &v10[-v7] - a2);
      }
      return (char *)memmove_0(a2, a3, v7);
    }
    else
    {
      v11 = (char *)(v10 - (_BYTE *)*a1);
      if ( v7 > 0x7FFFFFFFFFFFFFFFLL - (__int64)v11 )
        std::_Xlength_error("vector<T> too long");
      v22 = (__int64)&v11[v7];
      v12 = (const struct std::nothrow_t *)std::vector<enum gsl::byte>::_Calculate_growth(
                                             a1,
                                             (unsigned __int64)&v11[v7]);
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>((size_t)v12);
      v14 = v13;
      v20 = v13;
      try
      {
        v21 = &v23[(_QWORD)v13];
        memmove_0(&v23[(_QWORD)v13], a3, v7);
        v15 = *a1;
        v16 = v14;
        if ( v9 )
        {
          v17 = (_BYTE *)a1[1] - v15;
        }
        else
        {
          memmove_0(v14, v15, a2 - (_BYTE *)*a1);
          v16 = &v21[v7];
          v17 = (_BYTE *)a1[1] - a2;
          v15 = a2;
        }
        memmove_0(v16, v15, v17);
        result = (char *)std::vector<enum gsl::byte>::_Change_array((__int64)a1, (__int64)v14, v22, (__int64)v12);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v20, v12);
        throw;
      }
    }
  }
  return result;
}
