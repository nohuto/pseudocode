/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV12@_K@Z @ 0x1800EFA84
 * Callers:
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800EF5A8 (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18005D824 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18005D8A8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18005D8DC (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180155CC4 (_CxxThrowException_0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  const char *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rax
  const char *v11; // rax
  _BYTE v12[24]; // [rsp+28h] [rbp-A0h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v16[4]; // [rsp+98h] [rbp-30h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v7 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v15,
           a3,
           a4);
    v8 = (const char *)std::operator+<char>((__int64)v14, (__int64)"cannot use at() with ", v7);
    std::out_of_range::out_of_range((std::logic_error *)pExceptionObject, v8);
    throw (std::domain_error *)pExceptionObject;
  }
  try
  {
    v4 = *(__int64 **)(a1 + 8);
    v5 = *v4;
    if ( (v4[1] - *v4) >> 4 <= a2 )
      std::_Xout_of_range("invalid vector<T> subscript");
    result = v5 + 16 * a2;
  }
  catch ( std::out_of_range )
  {
    v9 = std::to_string(v16);
    v10 = std::operator+<char>((__int64)v14, (__int64)"array index ", v9);
    v11 = (const char *)std::operator+<char>(v15, v10, " is out of range");
    std::out_of_range::out_of_range((std::logic_error *)v12, v11);
    throw (std::out_of_range *)v12;
  }
  return result;
}
