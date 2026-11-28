/*
 * XREFs of ??$emplace_back@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAAEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@$$QEAV23@@Z @ 0x180061CA4
 * Callers:
 *     ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX$$QEAV12@@Z @ 0x180068364 (-push_back@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@YAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@PEAV12@00AEAV?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800617E8 (--$_Uninitialized_move_al_unchecked@PEAV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$cha.c)
 *     ?_Calculate_growth@?$vector@U_Grp_t@?$_Tgt_state_t@PEBG@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@PEBG@std@@@3@@std@@AEBA_K_K@Z @ 0x1800661A0 (-_Calculate_growth@-$vector@U_Grp_t@-$_Tgt_state_t@PEBG@std@@V-$allocator@U_Grp_t@-$_Tgt_state_t.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x1800661D4 (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 */

__int64 __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::emplace_back<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // r12
  unsigned __int64 v8; // r15
  char *v9; // rax
  char *v10; // r14
  __int64 v11; // rbx
  __int64 v13; // [rsp+70h] [rbp+8h]
  char *v14; // [rsp+80h] [rbp+18h]

  v4 = a1[1];
  if ( a1[2] == v4 )
  {
    v6 = (v4 - *a1) >> 4;
    v13 = v6;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = std::vector<std::_Tgt_state_t<unsigned short const *>::_Grp_t,std::allocator<std::_Tgt_state_t<unsigned short const *>::_Grp_t>>::_Calculate_growth(
           a1,
           v6 + 1);
    v9 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v8, 0x10uLL);
    v10 = v9;
    v14 = v9;
    try
    {
      v11 = 2 * v6;
      v9[8 * v11] = *(_BYTE *)a2;
      *(_QWORD *)&v9[8 * v11 + 8] = *(_QWORD *)(a2 + 8);
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0LL;
      std::_Uninitialized_move_al_unchecked<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> *,std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>(
        *a1,
        a1[1],
        (__int64)v9);
    }
    catch ( ... )
    {
      nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::~basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(&v14[16 * v13]);
      std::_Deallocate(v14, v8, 0x10uLL);
      throw;
    }
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
      a1,
      v10,
      v7,
      v8);
    v5 = a1[1];
  }
  else
  {
    *(_BYTE *)v4 = *(_BYTE *)a2;
    *(_QWORD *)(v4 + 8) = *(_QWORD *)(a2 + 8);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0LL;
    a1[1] += 16LL;
    v5 = a1[1];
  }
  return v5 - 16;
}
