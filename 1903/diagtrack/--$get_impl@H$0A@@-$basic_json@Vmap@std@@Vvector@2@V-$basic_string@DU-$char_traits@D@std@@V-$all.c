/*
 * XREFs of ??$get_impl@H$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBAHPEAH@Z @ 0x1800E8E0C
 * Callers:
 *     ??$value@H$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBAHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@H@Z @ 0x1800E8EC0 (--$value@H$0A@@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$alloca.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18005B044 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_tra_ea_18005B044.c)
 *     ??0out_of_range@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z @ 0x18005EAC8 (--0out_of_range@std@@QEAA@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@1@@Z.c)
 *     ?type_name@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800671B8 (-type_name@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::get_impl<int,0>(
        __int64 a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // rax
  _QWORD pExceptionObject[3]; // [rsp+28h] [rbp-70h] BYREF
  _QWORD v5[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v6[32]; // [rsp+60h] [rbp-38h] BYREF

  if ( *(_BYTE *)a1 == 5 || *(_BYTE *)a1 == 6 )
    return *(unsigned int *)(a1 + 8);
  if ( *(_BYTE *)a1 != 7 )
  {
    v1 = nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::type_name(
           (_BYTE *)a1,
           v5);
    v2 = (_QWORD *)std::operator+<char>((__int64)v6, (__int64)"type must be number, but is ", v1);
    std::out_of_range::out_of_range(pExceptionObject, v2);
    throw (std::domain_error *)pExceptionObject;
  }
  return (unsigned int)(int)*(double *)(a1 + 8);
}
