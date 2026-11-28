/*
 * XREFs of ?get_unchecked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800A05B0
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x18008F994 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 *     ?patch@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV12@AEBV12@@Z @ 0x1800A0D20 (-patch@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180044658 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBDAEBV10@@Z @ 0x1800600CC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800600CC.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800627C0 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180062CD0 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@2@_.c)
 *     ??A?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV01@_K@Z @ 0x18008F7E0 (--A-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloc_ea_18008F7E0.c)
 *     ?stoi@std@@YAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@PEA_KH@Z @ 0x1800A1B50 (-stoi@std@@YAHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@PEA_KH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::get_unchecked(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  _BYTE *v5; // rax
  unsigned __int8 *v6; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // rax
  char **v10; // rax
  _QWORD *v11; // rax
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-78h] BYREF
  char *Src; // [rsp+40h] [rbp-58h] BYREF
  char v14[32]; // [rsp+60h] [rbp-38h] BYREF

  pExceptionObject[3] = -2LL;
  v3 = *(_QWORD **)a1;
  v4 = *(_QWORD **)(a1 + 8);
  while ( v3 != v4 )
  {
    if ( *(_BYTE *)a2 == 1 )
    {
      v8 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
             (char *)a2,
             (__int64)v3);
    }
    else
    {
      if ( *(_BYTE *)a2 != 2 )
      {
        v10 = std::operator+<char>(&Src, "unresolved reference token '", v3);
        v11 = (_QWORD *)std::operator+<char>((__int64)v14, (const void **)v10, "'");
        std::out_of_range::out_of_range(pExceptionObject, v11);
        throw (std::out_of_range *)pExceptionObject;
      }
      if ( v3[2] > 1uLL )
      {
        v5 = v3;
        if ( v3[3] >= 0x10uLL )
          v5 = (_BYTE *)*v3;
        if ( *v5 == 48 )
        {
          std::domain_error::domain_error((std::domain_error *)pExceptionObject, "array index must not begin with '0'");
          throw (std::domain_error *)pExceptionObject;
        }
      }
      v6 = (unsigned __int8 *)v3;
      if ( v3[3] >= 0x10uLL )
        v6 = (unsigned __int8 *)*v3;
      if ( v3[2] == 1LL && *v6 == (unsigned __int8)asc_180241294[0] )
        v7 = (__int64)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) - **(_QWORD **)(a2 + 8)) >> 4;
      else
        v7 = (int)std::stoi((char *)v3);
      v8 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::operator[](
             (char *)a2,
             v7);
    }
    a2 = v8;
    v3 += 4;
  }
  return a2;
}
