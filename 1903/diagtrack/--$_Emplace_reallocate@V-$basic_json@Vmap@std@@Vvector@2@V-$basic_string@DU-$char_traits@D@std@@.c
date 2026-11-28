/*
 * XREFs of ??$_Emplace_reallocate@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV23@$$QEAV23@@Z @ 0x18005BBF0
 * Callers:
 *     ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX$$QEAV12@@Z @ 0x1800666A4 (-push_back@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180045CC0 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@AEAAXQEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_K1@Z @ 0x180064638 (-_Change_array@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@.c)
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
  char *v12; // r10
  unsigned __int64 v13; // rsi
  char *v14; // rax
  _QWORD *v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  char *v18; // r8
  _QWORD *v19; // rcx
  char *v20; // rdx
  _QWORD *v21; // rcx
  char *v22; // r9
  __int64 v23; // rcx
  unsigned __int64 result; // rax
  void *v25; // [rsp+20h] [rbp-38h]
  char *v26; // [rsp+60h] [rbp+8h]
  __int64 v27; // [rsp+68h] [rbp+10h]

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
  v13 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = &v12[v13];
  v27 = (__int64)&v12[v13 + 16];
  try
  {
    *v14 = *a3;
    *((_QWORD *)v14 + 1) = *((_QWORD *)a3 + 1);
    *a3 = 0;
    *((_QWORD *)a3 + 1) = 0LL;
    v26 = &v12[v13];
    v15 = (_QWORD *)a1[1];
    v16 = (_QWORD *)*a1;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v16 + 1;
        v18 = (char *)(v12 - (char *)v16);
        do
        {
          *((_BYTE *)v17 + (_QWORD)v18 - 8) = *((_BYTE *)v17 - 8);
          *(_QWORD *)((char *)v17 + (_QWORD)v18) = *v17;
          *((_BYTE *)v17 - 8) = 0;
          *v17 = 0LL;
          v17 += 2;
        }
        while ( v17 - 1 != v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v19 = v16 + 1;
        v20 = (char *)(v12 - (char *)v16);
        do
        {
          *((_BYTE *)v19 + (_QWORD)v20 - 8) = *((_BYTE *)v19 - 8);
          *(_QWORD *)((char *)v19 + (_QWORD)v20) = *v19;
          *((_BYTE *)v19 - 8) = 0;
          *v19 = 0LL;
          v19 += 2;
        }
        while ( v19 - 1 != a2 );
        v15 = (_QWORD *)a1[1];
      }
      v26 = v12;
      if ( a2 != v15 )
      {
        v21 = a2 + 1;
        v22 = &v12[v13 - (_QWORD)a2];
        do
        {
          *((_BYTE *)v21 + (_QWORD)v22 + 8) = *((_BYTE *)v21 - 8);
          *(_QWORD *)((char *)v21 + (_QWORD)v22 + 16) = *v21;
          *((_BYTE *)v21 - 8) = 0;
          *v21 = 0LL;
          v21 += 2;
        }
        while ( v21 - 1 != v15 );
      }
    }
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Change_array(
      a1,
      v12,
      v8,
      v9,
      v12,
      -2LL);
    result = v13 + *a1;
  }
  catch ( ... )
  {
    std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Destroy(
      v23,
      v26,
      v27);
    std::_Deallocate<16,0>(v25, 16 * v9);
    throw;
  }
  return result;
}
