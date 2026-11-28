/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x18010A02C
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x18010AF64 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUScenarioDbLookupPair@Diagnostics@Microsoft@@_K1@Z @ 0x18005552C (-_Change_array@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLoo.c)
 */

void __fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        const void **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v5; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // rsi
  __int64 v9; // r13
  __int64 v10; // rbx
  _BYTE *v11; // r12
  __int64 v12; // r12
  size_t v13; // rcx
  unsigned __int64 v14; // r9
  char *v15; // rax
  char *v16; // r12
  char *v17; // r10
  _BYTE *v18; // rdx
  char *v19; // rcx
  size_t v20; // r8
  size_t v21; // rcx
  char *v22; // rsi
  char *v23; // rsi
  char *v25; // [rsp+28h] [rbp-50h]
  _QWORD *v26; // [rsp+80h] [rbp+8h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp+10h]
  unsigned __int64 v28; // [rsp+90h] [rbp+18h] BYREF
  __int64 v29; // [rsp+98h] [rbp+20h]

  v27 = a2;
  v26 = a1;
  v5 = (char *)a2;
  v7 = a3;
  v28 = a3;
  v8 = 0LL;
  v29 = 1LL;
  while ( v7 != a4 )
  {
    ++v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v28);
    v7 = v28;
  }
  v9 = (v5 - (_BYTE *)*a1) >> 4;
  v10 = a3;
  if ( v8 == 1 && v5 == a1[1] || (LOBYTE(v29) = 0, v8) )
  {
    v11 = a1[1];
    if ( v8 <= ((_BYTE *)a1[2] - v11) >> 4 )
    {
      v29 = (__int64)a1[1];
      v21 = 16 * v8;
      v28 = 16 * v8;
      if ( v8 >= (v11 - v5) >> 4 )
      {
        v23 = &v5[v21];
        memmove_0(&v5[v21], v5, v11 - v5);
        a1[1] = &v23[v11 - v5];
        v28 = a3;
        while ( v10 != a4 )
        {
          *(_OWORD *)v5 = *(_OWORD *)(v10 + 28);
          v5 += 16;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v28);
          v10 = v28;
        }
      }
      else
      {
        v22 = &v11[-v21];
        memmove_0(v11, &v11[-v21], v21);
        a1[1] = &v11[v28];
        memmove_0(&v11[-(v22 - v5)], v5, v22 - v5);
        v28 = a3;
        while ( v10 != a4 )
        {
          *(_OWORD *)v5 = *(_OWORD *)(v10 + 28);
          v5 += 16;
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v28);
          v10 = v28;
        }
      }
    }
    else
    {
      v12 = (v11 - (_BYTE *)*a1) >> 4;
      if ( v8 > 0xFFFFFFFFFFFFFFFLL - v12 )
        std::_Xlength_error("vector<T> too long");
      v28 = v8 + v12;
      v27 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v8 + v12);
      v13 = 16 * v27;
      if ( v27 > v14 )
        v13 = -1LL;
      v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
      v16 = v15;
      v25 = v15;
      try
      {
        v17 = &v15[16 * v9];
        v26 = (_QWORD *)v10;
        while ( v10 != a4 )
        {
          *(_OWORD *)v17 = *(_OWORD *)(v10 + 28);
          std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)&v26);
          v10 = (__int64)v26;
        }
        v18 = *a1;
        v19 = v16;
        if ( (_BYTE)v29 )
        {
          v20 = (_BYTE *)a1[1] - v18;
        }
        else
        {
          memmove_0(v16, v18, v5 - (_BYTE *)*a1);
          v19 = &v16[16 * v8 + 16 * v9];
          v20 = (_BYTE *)a1[1] - v5;
          v18 = v5;
        }
        memmove_0(v19, v18, v20);
        std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array((__int64)a1, (__int64)v16, v28, v27);
      }
      catch ( ... )
      {
        std::_Deallocate<16,0>(v25, (const struct std::nothrow_t *)(16 * v27));
        throw;
      }
    }
  }
}
