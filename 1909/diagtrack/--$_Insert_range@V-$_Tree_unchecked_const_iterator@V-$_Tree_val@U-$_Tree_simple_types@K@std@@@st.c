/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@KV?$allocator@K@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@K@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@K@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1800EEF0C
 * Callers:
 *     ?GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@KV?$allocator@K@std@@@5@@Z @ 0x1800EFF9C (-GetRunningTraces@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x180050954 (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 *     ??$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x180067240 (--$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 *     ?_Calculate_growth@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z @ 0x1800E4234 (-_Calculate_growth@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x1800E42A4 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 */

void *__fastcall std::vector<unsigned long>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<unsigned long>>,std::_Iterator_base0>>(
        void **a1,
        unsigned __int64 a2,
        __int64 a3,
        void *a4)
{
  char *v5; // r14
  void *result; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rbx
  char *v11; // r12
  __int64 v12; // r12
  size_t v13; // rcx
  unsigned __int64 v14; // r9
  char *v15; // rax
  __int64 v16; // rcx
  char *v17; // r12
  char *v18; // r9
  void *v19; // rdx
  __int64 v20; // rcx
  char *v21; // rsi
  char *v23; // [rsp+38h] [rbp-50h]
  _QWORD *v24; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp+10h]
  void *v26; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+20h]

  v25 = a2;
  v24 = a1;
  v5 = (char *)a2;
  result = (void *)a3;
  v26 = (void *)a3;
  v8 = 0LL;
  v27 = 1LL;
  while ( result != a4 )
  {
    ++v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
    result = v26;
  }
  v9 = (v5 - (_BYTE *)*a1) >> 2;
  v10 = a3;
  if ( v8 == 1 && v5 == a1[1] || (LOBYTE(v27) = 0, v8) )
  {
    v11 = (char *)a1[1];
    if ( v8 <= ((_BYTE *)a1[2] - v11) >> 2 )
    {
      v27 = (__int64)a1[1];
      if ( v8 >= (v11 - v5) >> 2 )
      {
        result = std::vector<unsigned char>::_Ucopy<unsigned char const *>((__int64)a1, v5, (__int64)v11, &v5[4 * v8]);
        a1[1] = result;
        v26 = (void *)a3;
        while ( (void *)v10 != a4 )
        {
          *(_DWORD *)v5 = *(_DWORD *)(v10 + 28);
          v5 += 4;
          result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
          v10 = (__int64)v26;
        }
      }
      else
      {
        v21 = &v11[-4 * v8];
        a1[1] = std::vector<unsigned char>::_Ucopy<unsigned char const *>((__int64)a1, v21, (__int64)v11, v11);
        result = std::_Move_backward_unchecked<_GUID *,_GUID *>(v5, (__int64)v21, (__int64)v11);
        v26 = (void *)a3;
        while ( (void *)v10 != a4 )
        {
          *(_DWORD *)v5 = *(_DWORD *)(v10 + 28);
          v5 += 4;
          result = std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
          v10 = (__int64)v26;
        }
      }
    }
    else
    {
      v12 = (v11 - (_BYTE *)*a1) >> 2;
      if ( v8 > 0x3FFFFFFFFFFFFFFFLL - v12 )
        std::_Xlength_error("vector<T> too long");
      v26 = (void *)(v8 + v12);
      v25 = std::vector<enum _TDH_IN_TYPE>::_Calculate_growth(a1, v8 + v12);
      v13 = 4 * v25;
      if ( v25 > v14 )
        v13 = -1LL;
      v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
      v17 = v15;
      v23 = v15;
      try
      {
        v18 = &v15[4 * v9];
        v24 = (_QWORD *)v10;
        while ( (void *)v10 != a4 )
        {
          *(_DWORD *)v18 = *(_DWORD *)(v10 + 28);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v24);
          v10 = (__int64)v24;
        }
        v19 = *a1;
        if ( (_BYTE)v27 )
        {
          std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1(
            (__int64)a1,
            v19,
            (__int64)a1[1],
            v17,
            0);
        }
        else
        {
          std::vector<unsigned char>::_Ucopy<unsigned char const *>(v16, v19, (__int64)v5, v17);
          std::vector<unsigned char>::_Ucopy<unsigned char const *>(v20, v5, (__int64)a1[1], &v17[4 * v8 + 4 * v9]);
        }
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v23, 4 * v25);
        throw;
      }
      return (void *)std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, (__int64)v17, (__int64)v26, v25);
    }
  }
  return result;
}
