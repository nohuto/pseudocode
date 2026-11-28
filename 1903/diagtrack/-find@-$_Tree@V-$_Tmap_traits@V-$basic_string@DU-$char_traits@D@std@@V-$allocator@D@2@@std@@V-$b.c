/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@U?$less@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@@2@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180065A38
 * Callers:
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065B00 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     _lambda_8efeabe87f16c0d9f8450f16518847a7_::operator() @ 0x1800970E0 (_lambda_8efeabe87f16c0d9f8450f16518847a7_--operator().c)
 *     ??$?A$$CBD@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV01@PEBD@Z @ 0x1800E77D8 (--$-A$$CBD@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?find@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AVconst_iterator@12@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800EB1A0 (-find@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al_ea_1800EB1A0.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@D@std@@@std@@YAHQEBD_K01@Z @ 0x18005D714 (--$_Traits_compare@U-$char_traits@D@std@@@std@@YAHQEBD_K01@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>::find(
        __int64 a1,
        _QWORD *a2,
        size_t *a3)
{
  _QWORD *v3; // rbp
  _QWORD *v6; // rsi
  __int64 *v7; // rbx
  const void *v8; // r8
  const void *v9; // rcx
  int v10; // eax
  const void *v11; // r8
  const void *v12; // rcx
  int v13; // eax
  _QWORD *result; // rax

  v3 = *(_QWORD **)a1;
  v6 = *(_QWORD **)a1;
  v7 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  while ( !*((_BYTE *)v7 + 25) )
  {
    v8 = a3;
    if ( a3[3] >= 0x10 )
      v8 = (const void *)*a3;
    v9 = v7 + 4;
    if ( (unsigned __int64)v7[7] >= 0x10 )
      v9 = (const void *)v7[4];
    LOBYTE(v10) = std::_Traits_compare<std::char_traits<char>>(v9, v7[6], v8, a3[2]);
    if ( v10 >= 0 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( v6 == v3 )
    goto LABEL_16;
  v11 = v6 + 4;
  if ( v6[7] >= 0x10uLL )
    v11 = (const void *)v6[4];
  v12 = a3;
  if ( a3[3] >= 0x10 )
    v12 = (const void *)*a3;
  LOBYTE(v13) = std::_Traits_compare<std::char_traits<char>>(v12, a3[2], v11, v6[6]);
  if ( v13 < 0 )
LABEL_16:
    v6 = v3;
  result = a2;
  *a2 = v6;
  return result;
}
