/*
 * XREFs of ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800A03C0
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x18008F994 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 *     _lambda_b35cc69304fb6d541535359b526bef6d_::operator() @ 0x180090154 (_lambda_b35cc69304fb6d541535359b526bef6d_--operator().c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800A0D20 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180044658 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800446B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800446B4.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x18005F1A8 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800600CC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800600CC.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800627C0 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAAEBV12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180066988 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@.c)
 *     ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV12@_K@Z @ 0x18009E250 (-at@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo_ea_18009E250.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x1800A1B50 (-stoi@std@@YAHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@PEA_KH@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::get_checked(
        unsigned __int8 **a1,
        __int64 a2)
{
  unsigned __int8 *v3; // rbx
  unsigned __int8 *v4; // rsi
  unsigned __int8 *v5; // rax
  unsigned __int8 v6; // al
  unsigned __int8 *v9; // rax
  int v10; // eax
  __int64 v11; // rax
  void *v13; // rax
  const void **v14; // rax
  _QWORD *v15; // rax
  char **v16; // rax
  _QWORD *v17; // rax
  _QWORD pExceptionObject[4]; // [rsp+28h] [rbp-49h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-29h] BYREF
  char *Src[4]; // [rsp+68h] [rbp-9h] BYREF
  char v21[32]; // [rsp+88h] [rbp+17h] BYREF

  pExceptionObject[3] = -2LL;
  v3 = *a1;
  v4 = a1[1];
  while ( v3 != v4 )
  {
    if ( *(_BYTE *)a2 == 1 )
    {
      v11 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
              a2,
              v3);
    }
    else
    {
      if ( *(_BYTE *)a2 != 2 )
      {
        v16 = std::operator+<char>(Src, "unresolved reference token '", v3);
        v17 = (_QWORD *)std::operator+<char>((__int64)v19, (const void **)v16, "'");
        std::out_of_range::out_of_range(pExceptionObject, v17);
        throw (std::out_of_range *)pExceptionObject;
      }
      v5 = v3;
      if ( *((_QWORD *)v3 + 3) >= 0x10uLL )
        v5 = *(unsigned __int8 **)v3;
      if ( *((_QWORD *)v3 + 2) == 1LL )
      {
        v6 = *v5;
        if ( !(v6 == asc_180241294[0] ? 0 : v6 < (unsigned int)asc_180241294[0] ? -1 : 1) )
        {
          v13 = (void *)std::to_string(
                          (__int64)v21,
                          (__int64)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) - **(_QWORD **)(a2 + 8)) >> 4);
          v14 = (const void **)std::operator+<char>((__int64)v19, (__int64)"array index '-' (", v13);
          v15 = (_QWORD *)std::operator+<char>((__int64)Src, v14, ") is out of range");
          std::out_of_range::out_of_range(pExceptionObject, v15);
          throw (std::out_of_range *)pExceptionObject;
        }
      }
      if ( *((_QWORD *)v3 + 2) > 1uLL )
      {
        v9 = v3;
        if ( *((_QWORD *)v3 + 3) >= 0x10uLL )
          v9 = *(unsigned __int8 **)v3;
        if ( *v9 == 48 )
        {
          std::domain_error::domain_error((std::domain_error *)pExceptionObject, "array index must not begin with '0'");
          throw (std::domain_error *)pExceptionObject;
        }
      }
      v10 = std::stoi((char *)v3);
      v11 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
              a2,
              v10);
    }
    a2 = v11;
    v3 += 32;
  }
  return a2;
}
