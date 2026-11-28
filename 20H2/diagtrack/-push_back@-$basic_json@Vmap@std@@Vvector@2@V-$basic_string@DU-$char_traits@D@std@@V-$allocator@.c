/*
 * XREFs of ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX$$QEAV12@@Z @ 0x180121DEC
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x18005E580 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005D824 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18005D8A8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18005D8DC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@W4value_t@12@@Z @ 0x1800608D0 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ??$_Emplace_reallocate@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV23@$$QEAV23@@Z @ 0x180121ED0 (--$_Emplace_reallocate@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::push_back(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  _QWORD *v6; // rax
  const char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // [rsp+20h] [rbp-78h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v13[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-38h] BYREF

  v4 = a2;
  if ( *(_BYTE *)a1 )
  {
    if ( *(_BYTE *)a1 != 2 )
    {
      v6 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
             (_BYTE *)a1,
             v13,
             a3,
             a4);
      v7 = (const char *)std::operator+<char>((__int64)v14, (__int64)"cannot use push_back() with ", v6);
      std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v7);
      throw (std::domain_error *)pExceptionObject;
    }
  }
  else
  {
    *(_BYTE *)a1 = 2;
    LOBYTE(a2) = 2;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_value::json_value(
      &v11,
      a2,
      a3);
    *(_QWORD *)(a1 + 8) = v11;
  }
  v8 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(v8 + 8);
  if ( *(_QWORD *)(v8 + 16) == v9 )
  {
    result = std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Emplace_reallocate<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>(
               v8,
               v9,
               v4);
  }
  else
  {
    *(_BYTE *)v9 = *(_BYTE *)v4;
    result = *(_QWORD *)(v4 + 8);
    *(_QWORD *)(v9 + 8) = result;
    *(_BYTE *)v4 = 0;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v8 + 8) += 16LL;
  }
  *(_BYTE *)v4 = 0;
  return result;
}
