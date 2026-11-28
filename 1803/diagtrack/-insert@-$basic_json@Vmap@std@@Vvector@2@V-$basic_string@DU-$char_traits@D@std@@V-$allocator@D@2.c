/*
 * XREFs of ?insert@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA?AViterator@12@Vconst_iterator@12@AEBV12@@Z @ 0x1800A072C
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x18008F994 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800446B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800446B4.c)
 *     ??0const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@PEBV12@@Z @ 0x180062764 (--0const_iterator@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$all.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800627C0 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180068D64 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??$emplace@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@std@@@std@@@1@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x18008CFF0 (--$emplace@AEBV-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::insert(
        _BYTE *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v4; // r11
  __int64 v5; // r10
  unsigned __int8 *v6; // r9
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // [rsp+20h] [rbp-78h] BYREF
  _QWORD pExceptionObject[4]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v13[32]; // [rsp+68h] [rbp-30h] BYREF

  pExceptionObject[3] = -2LL;
  if ( *a1 != 2 )
  {
    v8 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           a1,
           v12);
    v9 = (_QWORD *)std::operator+<char>((__int64)v13, (__int64)"cannot use insert() with ", v8);
    std::out_of_range::out_of_range(pExceptionObject, v9);
    throw (std::domain_error *)pExceptionObject;
  }
  if ( (_BYTE *)*a3 != a1 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "iterator does not fit current value");
    throw (std::domain_error *)pExceptionObject;
  }
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::const_iterator(
    a2,
    (__int64)a1);
  std::vector<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>>::emplace<nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator> const &>(
    *(__int64 **)(v5 + 8),
    &v10,
    *(char **)(v4 + 16),
    v6);
  a2[2] = v10;
  return a2;
}
