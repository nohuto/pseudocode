/*
 * XREFs of ?push_back@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX$$QEAV12@@Z @ 0x1800705C4
 * Callers:
 *     ?parse_internal@parser@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV23@_N@Z @ 0x180070088 (-parse_internal@parser@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180064E84 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_180064E84.c)
 *     ??$_Emplace_reallocate@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAV23@$$QEAV23@@Z @ 0x180065A30 (--$_Emplace_reallocate@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180068908 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??0json_value@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@W4value_t@12@@Z @ 0x1800689D4 (--0json_value@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocat.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800710D8 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::push_back(
        __int64 a1,
        __int64 a2)
{
  void *v4; // r8
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // rdx
  unsigned __int64 result; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v11; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp-30h] BYREF

  v9[1] = -2LL;
  if ( *(_BYTE *)a1 )
  {
    if ( *(_BYTE *)a1 != 2 )
    {
      v4 = (void *)nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
                     a1,
                     &v11);
      v5 = (_QWORD *)std::operator+<char>((__int64)v12, (__int64)"cannot use push_back() with ", v4);
      std::out_of_range::out_of_range(pExceptionObject, v5);
      throw (std::domain_error *)pExceptionObject;
    }
  }
  else
  {
    *(_BYTE *)a1 = 2;
    nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_value::json_value(
      v9,
      2u);
    *(_QWORD *)(a1 + 8) = v9[0];
  }
  v6 = *(_QWORD **)(a1 + 8);
  v7 = (_QWORD *)v6[1];
  if ( (_QWORD *)v6[2] == v7 )
  {
    result = std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::_Emplace_reallocate<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>(
               v6,
               v7,
               (char *)a2);
  }
  else
  {
    *(_BYTE *)v7 = *(_BYTE *)a2;
    result = *(_QWORD *)(a2 + 8);
    v7[1] = result;
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0LL;
    v6[1] += 16LL;
  }
  *(_BYTE *)a2 = 0;
  return result;
}
