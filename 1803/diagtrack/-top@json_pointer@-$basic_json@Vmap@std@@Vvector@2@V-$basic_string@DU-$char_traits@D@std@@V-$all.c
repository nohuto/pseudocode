/*
 * XREFs of ?top@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEBA?AV123@XZ @ 0x1800A1BC0
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x18008F994 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000B364 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0domain_error@std@@QEAA@PEBD@Z @ 0x180062814 (--0domain_error@std@@QEAA@PEBD@Z.c)
 *     ??$_Assign_range@PEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@0Uforward_iterator_tag@1@@Z @ 0x180089908 (--$_Assign_range@PEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@-$vector@V-$b.c)
 *     ??0?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18008DF3C (--0-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$basic_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::top(
        __int64 *a1,
        __int64 *a2)
{
  size_t pExceptionObject[4]; // [rsp+38h] [rbp-30h] BYREF
  size_t v6[2]; // [rsp+58h] [rbp-10h] BYREF

  if ( *a1 == a1[1] )
  {
    std::domain_error::domain_error((std::domain_error *)pExceptionObject, "JSON pointer has no parent");
    throw (std::domain_error *)pExceptionObject;
  }
  std::vector<std::string>::vector<std::string>(a2, a1);
  std::string::string(pExceptionObject, *a1);
  std::vector<std::string>::_Assign_range<std::string const *>((__int64)a2, pExceptionObject, v6);
  `eh vector destructor iterator'((char *)pExceptionObject, 32LL, 1LL, (void (*)(void *))std::string::~string);
  return a2;
}
