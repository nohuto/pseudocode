/*
 * XREFs of ?erase@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAX_K@Z @ 0x18009FB0C
 * Callers:
 *     _lambda_b35cc69304fb6d541535359b526bef6d_::operator() @ 0x180090154 (_lambda_b35cc69304fb6d541535359b526bef6d_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@QEBD@Z @ 0x180044658 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800446B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800446B4.c)
 *     ?to_string@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@_K@Z @ 0x18005F1A8 (-to_string@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@_K@Z.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800627C0 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180068D64 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ?erase@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@2@@Z @ 0x18009FD08 (-erase@-$vector@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?size@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA_KXZ @ 0x1800A1928 (-size@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::erase(
        _BYTE *a1,
        __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // r9
  void *v5; // rax
  const void **v6; // rax
  _QWORD *v7; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD pExceptionObject[4]; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp-30h] BYREF

  pExceptionObject[3] = -2LL;
  if ( *a1 != 2 )
  {
    v9 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           a1,
           v14);
    v10 = (_QWORD *)std::operator+<char>((__int64)v13, (__int64)"cannot use erase() with ", v9);
    std::out_of_range::out_of_range(pExceptionObject, v10);
    throw (std::domain_error *)pExceptionObject;
  }
  v2 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::size(
         a1,
         a2,
         a2,
         a1);
  if ( v3 >= v2 )
  {
    v5 = (void *)std::to_string((__int64)v15, v3);
    v6 = (const void **)std::operator+<char>((__int64)v13, (__int64)"array index ", v5);
    v7 = (_QWORD *)std::operator+<char>((__int64)v14, v6, " is out of range");
    std::out_of_range::out_of_range(pExceptionObject, v7);
    throw (std::out_of_range *)pExceptionObject;
  }
  return std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::erase(
           *(_QWORD *)(v4 + 8),
           v12,
           **(_QWORD **)(v4 + 8) + 16 * v3);
}
