/*
 * XREFs of ?pop_back@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x1800BEDB8
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x1800A9DC0 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 *     _lambda_b35cc69304fb6d541535359b526bef6d_::operator() @ 0x1800AA3E4 (_lambda_b35cc69304fb6d541535359b526bef6d_--operator().c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800648F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x18007829C (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??_G?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAPEAXI@Z @ 0x180078EAC (--_G-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAPEAXI@Z.c)
 */

_QWORD *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::pop_back(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v4; // rdx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a1[1];
  if ( *a1 == v4 )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "JSON pointer has no parent");
    throw (std::domain_error *)pExceptionObject;
  }
  std::string::string(a2, v4 - 32);
  std::string::`scalar deleting destructor'(a1[1] - 32LL);
  a1[1] -= 32LL;
  return a2;
}
