/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV23@$$QEAV23@@Z @ 0x1800764CC
 * Callers:
 *     ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX$$QEAV12@@Z @ 0x18007E7E0 (-push_back@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x18007CC58 (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
 */

unsigned __int64 __fastcall std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Emplace_reallocate<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r12
  unsigned __int64 v9; // r15
  size_t v10; // rcx
  unsigned __int64 v11; // r9
  char *v12; // rax
  char *v13; // r10
  unsigned __int64 v14; // rsi
  char *v15; // rdx
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  char *v19; // r8
  _QWORD *v20; // rcx
  char *v21; // rdx
  _QWORD *v22; // rcx
  char *v23; // r9
  __int64 v24; // rcx
  unsigned __int64 result; // rax
  char *v26; // [rsp+20h] [rbp-38h]
  void *v27; // [rsp+20h] [rbp-38h]
  char *v28; // [rsp+60h] [rbp+8h]
  __int64 v29; // [rsp+68h] [rbp+10h]

  v6 = (unsigned __int64)a2 - *a1;
  v7 = (__int64)(a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v10 = 16 * v9;
  if ( v9 > v11 )
    v10 = -1LL;
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
  v13 = v12;
  v26 = v12;
  v14 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v15 = &v12[v14];
  v29 = (__int64)&v12[v14 + 16];
  try
  {
    *v15 = *a3;
    *((_QWORD *)v15 + 1) = *((_QWORD *)a3 + 1);
    *a3 = 0;
    *((_QWORD *)a3 + 1) = 0LL;
    v28 = &v12[v14];
    v16 = (_QWORD *)a1[1];
    v17 = (_QWORD *)*a1;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = v17 + 1;
        v19 = (char *)(v13 - (char *)v17);
        do
        {
          *((_BYTE *)v18 + (_QWORD)v19 - 8) = *((_BYTE *)v18 - 8);
          *(_QWORD *)((char *)v18 + (_QWORD)v19) = *v18;
          *((_BYTE *)v18 - 8) = 0;
          *v18 = 0LL;
          v18 += 2;
        }
        while ( v18 - 1 != v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = v17 + 1;
        v21 = (char *)(v13 - (char *)v17);
        do
        {
          *((_BYTE *)v20 + (_QWORD)v21 - 8) = *((_BYTE *)v20 - 8);
          *(_QWORD *)((char *)v20 + (_QWORD)v21) = *v20;
          *((_BYTE *)v20 - 8) = 0;
          *v20 = 0LL;
          v20 += 2;
        }
        while ( v20 - 1 != a2 );
        v16 = (_QWORD *)a1[1];
      }
      v28 = v13;
      if ( a2 != v16 )
      {
        v22 = a2 + 1;
        v23 = &v13[v14 - (_QWORD)a2];
        do
        {
          *((_BYTE *)v22 + (_QWORD)v23 + 8) = *((_BYTE *)v22 - 8);
          *(_QWORD *)((char *)v22 + (_QWORD)v23 + 16) = *v22;
          *((_BYTE *)v22 - 8) = 0;
          *v22 = 0LL;
          v22 += 2;
        }
        while ( v22 - 1 != v16 );
      }
    }
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
      a1,
      v13,
      v8,
      v9,
      v26,
      -2LL);
    result = v14 + *a1;
  }
  catch ( ... )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
      v24,
      v28,
      v29);
    std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)(16 * v9));
    throw;
  }
  return result;
}
