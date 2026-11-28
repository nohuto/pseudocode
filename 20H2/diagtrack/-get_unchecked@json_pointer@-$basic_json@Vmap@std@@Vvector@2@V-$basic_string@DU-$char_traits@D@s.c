/*
 * XREFs of ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800F326C
 * Callers:
 *     ??R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V23@@Z @ 0x1800F1790 (--R_lambda_1eefee237c47f6c29a6665e9c4171fb3_@@QEBAXAEAVjson_pointer@-$basic_json@Vmap@std@@Vvect.c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800F1A08 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18005D570 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18005D8A8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x1800EF85C (-stoi@std@@YAHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@PEA_KH@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800F2D80 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800F2D80.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x1800F389C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x18014062C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18014062C.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x18018F298 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_18018F298.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::get_unchecked(
        __int64 *a1,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rsi
  _BYTE *v7; // rax
  _BYTE *v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  char *v11; // rax
  const void **v12; // rax
  const char *v13; // rax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-68h] BYREF
  const void *Src; // [rsp+38h] [rbp-50h] BYREF
  char v17[32]; // [rsp+58h] [rbp-30h] BYREF

  v4 = a2;
  v5 = *a1;
  v6 = a1[1];
  while ( v5 != v6 )
  {
    if ( *v4 == 1 )
    {
      v11 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
                      v4,
                      (const void **)v5);
    }
    else
    {
      if ( *v4 != 2 )
      {
        v12 = std::operator+<char>(&Src, "unresolved reference token '", v5, a4);
        v13 = (const char *)std::operator+<char>(v17, v12, "'");
        std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v13);
        throw (std::out_of_range *)pExceptionObject;
      }
      if ( *(_QWORD *)(v5 + 16) > 1uLL )
      {
        v7 = (_BYTE *)v5;
        if ( *(_QWORD *)(v5 + 24) >= 0x10uLL )
          v7 = *(_BYTE **)v5;
        if ( *v7 == 48 )
        {
          std::domain_error::domain_error((std::domain_error *)pExceptionObject, "array index must not begin with '0'");
          throw (std::domain_error *)pExceptionObject;
        }
      }
      v8 = (_BYTE *)v5;
      if ( *(_QWORD *)(v5 + 24) >= 0x10uLL )
        v8 = *(_BYTE **)v5;
      if ( *(_QWORD *)(v5 + 16) == 1LL && *v8 == 45 )
      {
        v9 = (__int64)(*(_QWORD *)(*((_QWORD *)v4 + 1) + 8LL) - **((_QWORD **)v4 + 1)) >> 4;
      }
      else
      {
        std::stoi((char *)v5, a2, a3);
        v9 = v10;
      }
      v11 = (char *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
                      v4,
                      v9);
    }
    v4 = v11;
    v5 += 32LL;
  }
  return v4;
}
