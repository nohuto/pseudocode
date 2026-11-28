/*
 * XREFs of ??8nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@0@0@Z @ 0x1800F33C0
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800F1790 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800F1A08 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 *     ??$?8V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@YA_NAEBV?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@0@0@Z @ 0x18018CFC4 (--$-8V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$equal@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@@std@@V12@U?$equal_to@X@2@@std@@YA_NV?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@@0@00U?$equal_to@X@0@@Z @ 0x18018DEC8 (--$equal@V-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@.c)
 * Callees:
 *     memcmp_0 @ 0x1802A899B (memcmp_0.c)
 */

char __fastcall nlohmann::operator==(unsigned __int8 *a1, __int64 a2)
{
  int v2; // eax
  double v4; // xmm0_8
  char v6; // cl
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  size_t v12; // r8
  bool v13; // zf
  __int64 v14; // r8
  double v15; // xmm1_8
  __int64 v16; // rax
  bool v17; // zf
  __int64 v18; // r8
  double v19; // xmm0_8
  __int64 v20; // rax

  v2 = *a1;
  if ( (_BYTE)v2 == *(_BYTE *)a2 )
  {
    if ( !(_BYTE)v2 )
      return 1;
    switch ( v2 )
    {
      case 1:
        return std::operator==<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>(
                 *((_QWORD *)a1 + 1),
                 *(_QWORD *)(a2 + 8),
                 (unsigned int)(v2 - 1),
                 a1);
      case 2:
        return std::operator==<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>(
                 *((_QWORD *)a1 + 1),
                 *(_QWORD *)(a2 + 8),
                 (unsigned int)(v2 - 2),
                 a1);
      case 3:
        v9 = *(_QWORD **)(a2 + 8);
        v10 = (_QWORD *)*((_QWORD *)a1 + 1);
        v11 = v9[2];
        if ( v9[3] >= 0x10uLL )
          v9 = (_QWORD *)*v9;
        v12 = v10[2];
        if ( v10[3] >= 0x10uLL )
          v10 = (_QWORD *)*v10;
        if ( v12 != v11 )
          return 0;
        return memcmp_0(v10, v9, v12) == 0;
      case 4:
        return a1[8] == *(_BYTE *)(a2 + 8);
    }
    if ( v2 != 5 && v2 != 6 )
    {
      if ( v2 == 7 )
      {
        v4 = *((double *)a1 + 1);
        return v4 == *(double *)(a2 + 8);
      }
      return 0;
    }
    return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
  }
  if ( (_BYTE)v2 != 5 )
  {
    if ( (_BYTE)v2 == 7 )
    {
      if ( *(_BYTE *)a2 == 5 )
        return *((double *)a1 + 1) == (double)(int)*(_QWORD *)(a2 + 8);
      if ( *(_BYTE *)a2 != 6 )
        return 0;
      v14 = *(_QWORD *)(a2 + 8);
      v6 = 1;
      if ( v14 < 0 )
      {
        v16 = *(_QWORD *)(a2 + 8) & 1LL | (*(_QWORD *)(a2 + 8) >> 1);
        v15 = (double)(int)v16 + (double)(int)v16;
      }
      else
      {
        v15 = (double)(int)v14;
      }
      v17 = *((double *)a1 + 1) == v15;
    }
    else
    {
      if ( (_BYTE)v2 != 6 )
        return 0;
      if ( *(_BYTE *)a2 != 7 )
      {
        v13 = *(_BYTE *)a2 == 5;
        goto LABEL_50;
      }
      v18 = *((_QWORD *)a1 + 1);
      v6 = 1;
      if ( v18 < 0 )
      {
        v20 = v18 & 1 | (*((_QWORD *)a1 + 1) >> 1);
        v19 = (double)(int)v20 + (double)(int)v20;
      }
      else
      {
        v19 = (double)(int)v18;
      }
      v17 = v19 == *(double *)(a2 + 8);
    }
    if ( v17 )
      return v6;
    return 0;
  }
  if ( *(_BYTE *)a2 == 7 )
  {
    v4 = (double)(int)*((_QWORD *)a1 + 1);
    return v4 == *(double *)(a2 + 8);
  }
  v13 = *(_BYTE *)a2 == 6;
LABEL_50:
  if ( v13 )
    return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
  return 0;
}
