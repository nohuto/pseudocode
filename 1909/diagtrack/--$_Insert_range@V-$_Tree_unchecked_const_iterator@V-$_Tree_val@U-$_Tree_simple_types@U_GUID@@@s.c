/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x1801086B0
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18010959C (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180050020 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@VJsonConstIterator@@V?$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQEAVJsonConstIterator@@_K1@Z @ 0x180050110 (-_Change_array@-$vector@VJsonConstIterator@@V-$allocator@VJsonConstIterator@@@std@@@std@@AEAAXQE.c)
 *     ??$_Ucopy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z @ 0x1800508F8 (--$_Ucopy@PEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEPEBE0PEAE@Z.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x180050954 (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 *     ??$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z @ 0x180067240 (--$_Move_backward_unchecked@PEAU_GUID@@PEAU1@@std@@YAPEAU_GUID@@PEAU1@00@Z.c)
 */

void __fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        void **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v5; // r15
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // rsi
  __int64 v10; // rbx
  char *v11; // r13
  __int64 v12; // r13
  size_t v13; // rcx
  unsigned __int64 v14; // r9
  char *v15; // rax
  __int64 v16; // rcx
  char *v17; // r13
  char *v18; // r9
  void *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r14
  char *v23; // [rsp+38h] [rbp-50h]
  _QWORD *v24; // [rsp+90h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+98h] [rbp+10h]
  unsigned __int64 v26; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+20h]

  v25 = a2;
  v24 = a1;
  v5 = (char *)a2;
  v7 = a3;
  v26 = a3;
  v8 = 0LL;
  v27 = 1LL;
  while ( v7 != a4 )
  {
    ++v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
    v7 = v26;
  }
  v9 = (v5 - (_BYTE *)*a1) >> 4;
  v10 = a3;
  if ( v8 == 1 && v5 == a1[1] || (LOBYTE(v27) = 0, v8) )
  {
    v11 = (char *)a1[1];
    if ( v8 <= ((_BYTE *)a1[2] - v11) >> 4 )
    {
      v27 = (__int64)a1[1];
      if ( v8 >= (v11 - v5) >> 4 )
      {
        a1[1] = std::vector<unsigned char>::_Ucopy<unsigned char const *>((__int64)a1, v5, (__int64)v11, &v5[16 * v8]);
        v26 = a3;
        while ( v10 != a4 )
        {
          *(_OWORD *)v5 = *(_OWORD *)(v10 + 28);
          v5 += 16;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
          v10 = v26;
        }
      }
      else
      {
        v21 = 16 * v8;
        a1[1] = std::vector<unsigned char>::_Ucopy<unsigned char const *>((__int64)a1, &v11[-v21], (__int64)v11, v11);
        std::_Move_backward_unchecked<_GUID *,_GUID *>(v5, (__int64)&v11[-v21], (__int64)v11);
        v26 = a3;
        while ( v10 != a4 )
        {
          *(_OWORD *)v5 = *(_OWORD *)(v10 + 28);
          v5 += 16;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
          v10 = v26;
        }
      }
    }
    else
    {
      v12 = (v11 - (_BYTE *)*a1) >> 4;
      if ( v8 > 0xFFFFFFFFFFFFFFFLL - v12 )
        std::_Xlength_error("vector<T> too long");
      v26 = v8 + v12;
      v25 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v8 + v12);
      v13 = 16 * v25;
      if ( v25 > v14 )
        v13 = -1LL;
      v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
      v17 = v15;
      v23 = v15;
      try
      {
        v18 = &v15[16 * v9];
        v24 = (_QWORD *)v10;
        while ( v10 != a4 )
        {
          *(_OWORD *)v18 = *(_OWORD *)(v10 + 28);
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
          std::vector<unsigned char>::_Ucopy<unsigned char const *>(v20, v5, (__int64)a1[1], &v17[16 * v8 + 16 * v9]);
        }
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v23, 16 * v25);
        throw;
      }
      std::vector<JsonConstIterator>::_Change_array((__int64)a1, (__int64)v17, v26, v25);
    }
  }
}
