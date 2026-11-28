/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV23@AEBV23@@Z @ 0x1800A3430
 * Callers:
 *     ??$emplace@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800A7204 (--$emplace@AEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 *     ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAXAEBV12@@Z @ 0x1800BEE28 (-push_back@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@_ea_1800BEE28.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??0?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBV01@@Z @ 0x180077ED0 (--0-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x18007CC58 (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 */

unsigned __int64 __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Emplace_reallocate<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const &>(
        char **a1,
        char *a2,
        unsigned __int8 *a3)
{
  signed __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  size_t v9; // rcx
  unsigned __int64 v10; // r9
  char *v11; // rax
  char *v12; // r14
  unsigned __int64 v13; // rsi
  char *v14; // r15
  __int64 v15; // rcx
  char *v16; // rdx
  char *v17; // rax
  char *v18; // r8
  char *v19; // rdx
  char *v20; // r9
  char *v22; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+80h] [rbp+8h]
  __int64 v24; // [rsp+88h] [rbp+10h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v24 = v7 + 1;
  v8 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v9 = 16 * v8;
  if ( v8 > v10 )
    v9 = -1LL;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
  v12 = v11;
  v22 = v11;
  v13 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = &v11[v13];
  v25 = (__int64)&v11[v13 + 16];
  try
  {
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
      (unsigned __int8 *)&v11[v13],
      a3);
    v23 = (__int64)v14;
    v16 = a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v15 = (__int64)(v17 + 8);
        v18 = (char *)(v12 - v17);
        do
        {
          v18[v15 - 8] = *(_BYTE *)(v15 - 8);
          *(_QWORD *)&v18[v15] = *(_QWORD *)v15;
          *(_BYTE *)(v15 - 8) = 0;
          *(_QWORD *)v15 = 0LL;
          v15 += 16LL;
        }
        while ( (char *)(v15 - 8) != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v15 = (__int64)(v17 + 8);
        v19 = (char *)(v12 - v17);
        do
        {
          v19[v15 - 8] = *(_BYTE *)(v15 - 8);
          *(_QWORD *)&v19[v15] = *(_QWORD *)v15;
          *(_BYTE *)(v15 - 8) = 0;
          *(_QWORD *)v15 = 0LL;
          v15 += 16LL;
        }
        while ( (char *)(v15 - 8) != a2 );
        v16 = a1[1];
      }
      v23 = (__int64)v12;
      if ( a2 != v16 )
      {
        v15 = (__int64)(a2 + 8);
        v20 = &v12[v13 - (_QWORD)a2];
        do
        {
          v20[v15 + 8] = *(_BYTE *)(v15 - 8);
          *(_QWORD *)&v20[v15 + 16] = *(_QWORD *)v15;
          *(_BYTE *)(v15 - 8) = 0;
          *(_QWORD *)v15 = 0LL;
          v15 += 16LL;
        }
        while ( (char *)(v15 - 8) != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
      v15,
      v23,
      v25);
    std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)(16 * v8));
    throw;
  }
  std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
    a1,
    v12,
    v24,
    v8);
  return (unsigned __int64)&(*a1)[v13];
}
