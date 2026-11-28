/*
 * XREFs of ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800F7FF0
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800F6514 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800F678C (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180029730 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180029A68 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800F7B04 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F7B04.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800F8620 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18014D42C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18014D42C.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x18015ECD0 (-stoi@std@@YAHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@PEA_KH@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x18019D5E8 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_18019D5E8.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::get_unchecked(
        __int64 *a1,
        char *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  _BYTE *v5; // rax
  _BYTE *v6; // rax
  __int64 v7; // rdx
  char *v8; // rax
  const void **v9; // rax
  const char *v10; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-68h] BYREF
  const void *Src; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-30h] BYREF

  v3 = *a1;
  v4 = a1[1];
  while ( v3 != v4 )
  {
    if ( *a2 == 1 )
    {
      v8 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
                     a2,
                     (const void **)v3);
    }
    else
    {
      if ( *a2 != 2 )
      {
        v9 = std::operator+<char>(&Src, "unresolved reference token '", (_QWORD *)v3);
        v10 = (const char *)std::operator+<char>(v14, v9, "'");
        std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v10);
        throw (std::out_of_range *)pExceptionObject;
      }
      if ( *(_QWORD *)(v3 + 16) > 1uLL )
      {
        v5 = (_BYTE *)v3;
        if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
          v5 = *(_BYTE **)v3;
        if ( *v5 == 48 )
        {
          std::domain_error::domain_error((std::domain_error *)pExceptionObject, "array index must not begin with '0'");
          throw (std::domain_error *)pExceptionObject;
        }
      }
      v6 = (_BYTE *)v3;
      if ( *(_QWORD *)(v3 + 24) >= 0x10uLL )
        v6 = *(_BYTE **)v3;
      if ( *(_QWORD *)(v3 + 16) == 1LL && *v6 == 45 )
        v7 = (__int64)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) - **((_QWORD **)a2 + 1)) >> 4;
      else
        v7 = (int)std::stoi((char *)v3);
      v8 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
                     a2,
                     v7);
    }
    a2 = v8;
    v3 += 32LL;
  }
  return a2;
}
