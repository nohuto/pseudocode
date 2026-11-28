/*
 * XREFs of ??4?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012D70C
 * Callers:
 *     ??4?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18012D534 (--4-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@.c)
 * Callees:
 *     ??$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V?$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU_Loop_vals_t@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U_Loop_vals_t@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18012C210 (--$_Uninit_move@PEAU_Loop_vals_t@std@@PEAU12@V-$allocator@U_Loop_vals_t@std@@@2@U12@@std@@YAPEAU.c)
 *     ?_Buy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@IEAA_N_K@Z @ 0x18012F400 (-_Buy@-$vector@U_Grp_t@-$_Tgt_state_t@V-$_String_const_iterator@V-$_String_val@U-$_Simple_types@.c)
 */

void **__fastcall std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::operator=(
        void **a1,
        void **a2)
{
  char *v4; // rcx
  char *v5; // rdx
  _OWORD *v6; // rax
  unsigned __int64 v7; // r11
  char *v8; // r10
  _OWORD *v9; // r8
  unsigned __int64 v10; // r9
  char *v12; // r9

  if ( a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    if ( v4 == v5 )
    {
      v6 = *a1;
LABEL_15:
      a1[1] = v6;
      return a1;
    }
    v7 = (v5 - v4) >> 4;
    v8 = (char *)a1[1];
    v9 = *a1;
    v10 = (v8 - (_BYTE *)*a1) >> 4;
    if ( v7 > v10 )
    {
      if ( v7 <= ((_BYTE *)a1[2] - (_BYTE *)v9) >> 4 )
      {
        v12 = &v4[16 * v10];
        if ( v4 != v12 )
        {
          do
          {
            *v9++ = *(_OWORD *)v4;
            v4 += 16;
          }
          while ( v4 != v12 );
          v8 = (char *)a1[1];
          v5 = (char *)a2[1];
        }
        v6 = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
               v12,
               v5,
               v8);
        goto LABEL_15;
      }
      if ( v9 )
      {
        operator delete(*a1);
        v5 = (char *)a2[1];
        v4 = (char *)*a2;
      }
      if ( (unsigned __int8)std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Buy(
                              a1,
                              (v5 - v4) >> 4) )
      {
        try
        {
          a1[1] = std::_Uninit_move<std::_Loop_vals_t *,std::_Loop_vals_t *,std::allocator<std::_Loop_vals_t>,std::_Loop_vals_t>(
                    *a2,
                    a2[1],
                    *a1);
        }
        catch ( ... )
        {
          std::vector<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<long>>,std::_Iterator_base0>>>>::_Tidy((__int64)a1);
          throw;
        }
      }
    }
    else
    {
      if ( v4 != v5 )
      {
        do
        {
          *v9++ = *(_OWORD *)v4;
          v4 += 16;
        }
        while ( v4 != v5 );
        v5 = (char *)a2[1];
        v4 = (char *)*a2;
        v9 = *a1;
      }
      a1[1] = (char *)v9 + ((v5 - v4) & 0xFFFFFFFFFFFFFFF0uLL);
    }
  }
  return a1;
}
