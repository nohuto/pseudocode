/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV12@_K@Z @ 0x18015EA64
 * Callers:
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800233EC (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800299E4 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x180029A68 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x180029A9C (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 result; // rax
  void *v5; // r8
  const char *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  const char *v9; // rax
  _BYTE v10[24]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+98h] [rbp-30h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v13);
    v6 = (const char *)std::operator+<char>((__int64)v12, (__int64)"cannot use at() with ", v5);
    std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v6);
    throw (std::domain_error *)pExceptionObject;
  }
  try
  {
    v2 = *(__int64 **)(a1 + 8);
    v3 = *v2;
    if ( (v2[1] - *v2) >> 4 <= a2 )
      std::_Xout_of_range("invalid vector<T> subscript");
    result = v3 + 16 * a2;
  }
  catch ( std::out_of_range )
  {
    v7 = std::to_string(v14);
    v8 = (_QWORD *)std::operator+<char>((__int64)v12, (__int64)"array index ", v7);
    v9 = (const char *)std::operator+<char>((__int64)v13, v8, " is out of range");
    std::out_of_range::out_of_range((std::logic_error *)v10, v9);
    throw (std::out_of_range *)v10;
  }
  return result;
}
