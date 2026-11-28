/*
 * XREFs of ??$_Insert_range@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@1Uforward_iterator_tag@1@@Z @ 0x180152EBC
 * Callers:
 *     ??$insert@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_GUID@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@1@1@Z @ 0x180153708 (--$insert@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@X.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x1800661A0 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ?_Change_array@?$vector@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@V?$allocator@U?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@std@@@2@@std@@AEAAXQEAU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@K@2@_K1@Z @ 0x180135C60 (-_Change_array@-$vector@U-$pair@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pa.c)
 *     ??$_Uninitialized_copy_al_unchecked@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@PEAU_GUID@@V?$allocator@U_GUID@@@2@@std@@YAPEAU_GUID@@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@0@0PEAU1@AEAV?$allocator@U_GUID@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x180153490 (--$_Uninitialized_copy_al_unchecked@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

void __fastcall std::vector<_GUID>::_Insert_range<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>>(
        const void **a1,
        char *a2,
        char *a3,
        char *a4)
{
  char *v7; // rax
  unsigned __int64 v8; // r14
  __int64 v9; // r13
  _BYTE *v10; // r12
  __int64 v11; // r12
  char *v12; // rax
  char *v13; // r12
  _BYTE *v14; // rdx
  char *v15; // rcx
  size_t v16; // r8
  size_t v17; // rcx
  char *v18; // r14
  char *v19; // r14
  __int64 v20; // rcx
  char *v21; // rdi
  char *v22; // rsi
  const void **v23; // rbx
  unsigned __int64 v24; // [rsp+30h] [rbp-58h]
  unsigned __int64 v27; // [rsp+90h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+10h]
  char *v30; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+A8h] [rbp+20h]

  v7 = a3;
  v30 = a3;
  v8 = 0LL;
  v31 = 1LL;
  while ( v7 != a4 )
  {
    ++v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v30);
    v7 = v30;
  }
  v24 = v8;
  v9 = (a2 - (_BYTE *)*a1) >> 4;
  if ( v8 == 1 && a2 == a1[1] || (LOBYTE(v31) = 0, v8) )
  {
    v10 = a1[1];
    if ( v8 <= ((_BYTE *)a1[2] - v10) >> 4 )
    {
      v30 = (char *)a1[1];
      v17 = 16 * v8;
      v31 = 16 * v8;
      if ( v8 >= (v10 - a2) >> 4 )
      {
        v19 = &a2[v17];
        v31 = (__int64)&a2[v17];
        memmove(&a2[v17], a2, v10 - a2);
        a1[1] = &v19[v10 - a2];
        try
        {
          std::_Uninitialized_copy_al_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
            a3,
            a4,
            a2);
        }
        catch ( ... )
        {
          try
          {
            v23 = a1;
            std::vector<_GUID>::_Umove(v20, v31, a1[1], a2);
          }
          catch ( ... )
          {
            a1[1] = a2;
            throw;
          }
          v23[1] = v30;
          throw;
        }
      }
      else
      {
        v18 = &v10[-v17];
        memmove(v10, &v10[-v17], v17);
        a1[1] = &v10[v31];
        memmove(&v10[-(v18 - a2)], a2, v18 - a2);
        try
        {
          std::_Uninitialized_copy_al_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
            a3,
            a4,
            a2);
        }
        catch ( ... )
        {
          try
          {
            v21 = &a2[32 * v24];
            v22 = &a2[16 * v24];
            std::vector<_GUID>::_Umove(2 * v24, v22, v21, a2);
          }
          catch ( ... )
          {
            a1[1] = a2;
            throw;
          }
          std::_Copy_unchecked<std::_Tgt_state_t<unsigned short const *>::_Grp_t *,std::_Tgt_state_t<unsigned short const *>::_Grp_t *>(
            v21,
            (__int64)a1[1],
            v22);
          a1[1] = v30;
          throw;
        }
      }
    }
    else
    {
      v11 = (v10 - (_BYTE *)*a1) >> 4;
      if ( v8 > 0xFFFFFFFFFFFFFFFLL - v11 )
        std::_Xlength_error("vector<T> too long");
      v29 = v8 + v11;
      v27 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
              a1,
              v8 + v11);
      v12 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v27, 0x10uLL);
      v13 = v12;
      v30 = v12;
      try
      {
        std::_Uninitialized_copy_al_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<_GUID>>,std::_Iterator_base0>,_GUID *,std::allocator<_GUID>>(
          a3,
          a4,
          &v12[16 * v9]);
        v14 = *a1;
        v15 = v13;
        if ( (_BYTE)v31 )
        {
          v16 = (_BYTE *)a1[1] - v14;
        }
        else
        {
          memmove(v13, v14, a2 - (_BYTE *)*a1);
          v15 = &v13[16 * v8 + 16 * v9];
          v16 = (_BYTE *)a1[1] - a2;
          v14 = a2;
        }
        memmove(v15, v14, v16);
      }
      catch ( ... )
      {
        std::_Deallocate(v30, v27, 0x10uLL);
        throw;
      }
      std::vector<std::pair<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>>>,unsigned long>>::_Change_array(
        (__int64)a1,
        (__int64)v13,
        v29,
        v27);
    }
  }
}
