/*
 * XREFs of ??8nlohmann@@YA_NAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@0@0@Z @ 0x1800A9A14
 * Callers:
 *     ??$?8V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@YA_NAEBV?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@0@0@Z @ 0x1800A21E0 (--$-8V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 *     ??$_Equal_unchecked1@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@V12@U?$equal_to@X@2@@std@@YA_NV?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@std@@U_Iterator_base0@2@@0@V10@0U?$equal_to@X@0@U?$integral_constant@_N$0A@@0@@Z @ 0x1800A4074 (--$_Equal_unchecked1@V-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pai.c)
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x1800A9DC0 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800BE42C (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 */

char __fastcall nlohmann::operator==(char *a1, __int64 a2)
{
  char v2; // al
  char v3; // bl
  bool v4; // zf
  const void **v7; // r9
  __int64 v8; // rax
  const void *v9; // rdx
  const void *v10; // rcx
  size_t v11; // r8
  double v12; // xmm0_8
  double v14; // xmm1_8
  __int64 v15; // rax
  __int64 v16; // rax

  v2 = *a1;
  if ( *a1 == *(_BYTE *)a2 )
  {
    v3 = 0;
    switch ( v2 )
    {
      case 0:
        return 1;
      case 1:
        return std::operator==<std::_Tmap_traits<std::string,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::less<std::string>,std::allocator<std::pair<std::string const,nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>,0>>(
                 *((_QWORD **)a1 + 1),
                 *(_QWORD *)(a2 + 8));
      case 2:
        return std::operator==<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>,std::allocator<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>>(
                 *((__int64 **)a1 + 1),
                 *(__int64 **)(a2 + 8));
      case 3:
        v7 = *(const void ***)(a2 + 8);
        v8 = *((_QWORD *)a1 + 1);
        v9 = v7;
        if ( (unsigned __int64)v7[3] >= 0x10 )
          v9 = *v7;
        v10 = (const void *)*((_QWORD *)a1 + 1);
        if ( *(_QWORD *)(v8 + 24) >= 0x10uLL )
          v10 = *(const void **)v8;
        v11 = *(_QWORD *)(v8 + 16);
        if ( (const void *)v11 != v7[2] )
          return v3;
        v4 = memcmp_0(v10, v9, v11) == 0;
LABEL_19:
        if ( !v4 )
          return v3;
        return 1;
      case 4:
        return a1[8] == *(_BYTE *)(a2 + 8);
    }
    if ( v2 != 5 && v2 != 6 )
    {
      if ( v2 == 7 )
      {
        v4 = *((double *)a1 + 1) == *(double *)(a2 + 8);
        goto LABEL_19;
      }
      return 0;
    }
    return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
  }
  switch ( v2 )
  {
    case 5:
      if ( *(_BYTE *)a2 == 7 )
      {
        v12 = (double)(int)*((_QWORD *)a1 + 1);
        return v12 == *(double *)(a2 + 8);
      }
      if ( *(_BYTE *)a2 == 6 )
        return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
      break;
    case 7:
      if ( *(_BYTE *)a2 == 5 )
      {
        v14 = (double)(int)*(_QWORD *)(a2 + 8);
      }
      else
      {
        if ( *(_BYTE *)a2 != 6 )
          return 0;
        v15 = *(_QWORD *)(a2 + 8);
        v14 = (double)(int)v15;
        if ( v15 < 0 )
          v14 = v14 + 1.844674407370955e19;
      }
      return *((double *)a1 + 1) == v14;
    case 6:
      if ( *(_BYTE *)a2 == 7 )
      {
        v16 = *((_QWORD *)a1 + 1);
        v12 = (double)(int)v16;
        if ( v16 < 0 )
          v12 = v12 + 1.844674407370955e19;
        return v12 == *(double *)(a2 + 8);
      }
      if ( *(_BYTE *)a2 == 5 )
        return *((_QWORD *)a1 + 1) == *(_QWORD *)(a2 + 8);
      break;
  }
  return 0;
}
