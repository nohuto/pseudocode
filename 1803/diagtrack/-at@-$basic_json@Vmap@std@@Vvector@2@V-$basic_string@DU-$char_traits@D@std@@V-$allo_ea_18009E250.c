/*
 * XREFs of ?at@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAAAEAV12@_K@Z @ 0x18009E250
 * Callers:
 *     ?get_checked@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAAEAV23@PEAV23@@Z @ 0x1800A03C0 (-get_checked@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800446B4 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_1800446B4.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x1800627C0 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x180068D64 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::at(
        __int64 a1,
        unsigned __int64 a2)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  __int64 result; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  void *v7; // rax
  const void **v8; // rax
  _QWORD *v9; // rax
  _QWORD v11[3]; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD pExceptionObject[3]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-78h] BYREF
  _QWORD v14[4]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v15; // [rsp+A0h] [rbp-38h] BYREF

  if ( *(_BYTE *)a1 != 2 )
  {
    v5 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v14);
    v6 = (_QWORD *)std::operator+<char>((__int64)v13, (__int64)"cannot use at() with ", v5);
    std::out_of_range::out_of_range(pExceptionObject, v6);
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
    v7 = (void *)std::to_string((__int64)&v15, a2);
    v8 = (const void **)std::operator+<char>((__int64)v13, (__int64)"array index ", v7);
    v9 = (_QWORD *)std::operator+<char>((__int64)v14, v8, " is out of range");
    std::out_of_range::out_of_range(v11, v9);
    throw (std::out_of_range *)v11;
  }
  return result;
}
