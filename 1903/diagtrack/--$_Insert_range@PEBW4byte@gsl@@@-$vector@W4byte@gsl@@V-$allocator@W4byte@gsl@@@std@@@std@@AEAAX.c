/*
 * XREFs of ??$_Insert_range@PEBW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEBW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x18005D07C
 * Callers:
 *     ??$insert@PEAW4byte@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1@Z @ 0x18005E208 (--$insert@PEAW4byte@gsl@@X@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA-AV-$_V.c)
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x18005E25C (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@X@-$.c)
 *     ??$insert@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@X@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$span_iterator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@$0A@@details@gsl@@1@Z @ 0x180121670 (--$insert@V-$span_iterator@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@$0A@@details@gsl@@X@-$vector@W4byte.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180125868 (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x180046690 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ??$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x18005D400 (--$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     ?_Calculate_growth@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z @ 0x180064604 (-_Calculate_growth@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1@Z @ 0x1800646D0 (-_Change_array@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXQEAW4byte@gsl@@_K1.c)
 *     ?_Umove_if_noexcept@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEAW4byte@gsl@@00@Z @ 0x1800651F4 (-_Umove_if_noexcept@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXPEAW4byte@gsl.c)
 */

char *__fastcall std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte const *>(
        void **a1,
        char *a2,
        void *a3,
        __int64 a4)
{
  unsigned __int64 v8; // r14
  char *result; // rax
  char *v10; // r15
  char *v11; // r15
  size_t v12; // r15
  _QWORD *v13; // rax
  __int64 v14; // rcx
  void *v15; // rdi
  __int64 v16; // rcx
  void *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // [rsp+20h] [rbp-58h]
  void *v21; // [rsp+28h] [rbp-50h]
  char *v22; // [rsp+80h] [rbp+8h]
  char *v23; // [rsp+88h] [rbp+10h]
  char v24; // [rsp+90h] [rbp+18h]
  char *v25; // [rsp+98h] [rbp+20h]

  v8 = a4 - (_QWORD)a3;
  result = (char *)(a2 - (_BYTE *)*a1);
  v25 = result;
  v24 = 1;
  if ( a4 - (_QWORD)a3 == 1 && a2 == a1[1] || (v24 = 0, v8) )
  {
    v10 = (char *)a1[1];
    if ( v8 <= (_BYTE *)a1[2] - v10 )
    {
      if ( v8 >= v10 - a2 )
      {
        a1[1] = std::vector<unsigned char>::_Ucopy<unsigned char const *>(1LL, a2, (__int64)v10, &a2[v8]);
      }
      else
      {
        a1[1] = std::vector<unsigned char>::_Ucopy<unsigned char const *>(1LL, &v10[-v8], (__int64)v10, v10);
        std::_Move_backward_unchecked<_GUID *,_GUID *>(a2, &v10[-v8], v10);
      }
      return std::vector<unsigned char>::_Ucopy<unsigned char const *>(v19, a3, a4, a2);
    }
    else
    {
      v11 = (char *)(v10 - (_BYTE *)*a1);
      if ( v8 > 0x7FFFFFFFFFFFFFFFLL - (__int64)v11 )
        std::_Xlength_error("vector<T> too long");
      v23 = &v11[v8];
      v12 = std::vector<enum gsl::byte>::_Calculate_growth(a1, &v11[v8]);
      v20 = v12;
      v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
      v15 = v13;
      v21 = v13;
      try
      {
        v22 = &v25[(_QWORD)v13];
        std::vector<unsigned char>::_Ucopy<unsigned char const *>(v14, a3, a4, &v25[(_QWORD)v13]);
        v17 = *a1;
        if ( v24 )
        {
          std::vector<enum gsl::byte>::_Umove_if_noexcept(v16, v17, a1[1], v15, v12, v21, -2LL);
        }
        else
        {
          std::vector<unsigned char>::_Ucopy<unsigned char const *>(v16, v17, (__int64)a2, v15);
          std::vector<unsigned char>::_Ucopy<unsigned char const *>(v18, a2, (__int64)a1[1], &v22[v8]);
        }
        result = (char *)std::vector<enum gsl::byte>::_Change_array(a1, v15, v23, v12);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v21, v20);
        throw;
      }
    }
  }
  return result;
}
