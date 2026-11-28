/*
 * XREFs of ?escape@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V45@@Z @ 0x1800BD074
 * Callers:
 *     _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator() @ 0x1800AA81C (_lambda_c6a1af237eb6fecb25c2ea9569af18b5_--operator().c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z @ 0x180003570 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?replace_substring@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV45@1@Z @ 0x1800BF0AC (-replace_substring@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::escape(
        __int64 a1,
        _OWORD *a2)
{
  _QWORD v5[4]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v6[4]; // [rsp+50h] [rbp-30h] BYREF

  std::string::string(v6, "~0");
  std::string::string(v5, "~");
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(a2);
  std::string::_Tidy_deallocate((__int64)v5);
  std::string::_Tidy_deallocate((__int64)v6);
  std::string::string(v5, "~1");
  std::string::string(v6, "/");
  nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::json_pointer::replace_substring(a2);
  std::string::_Tidy_deallocate((__int64)v6);
  std::string::_Tidy_deallocate((__int64)v5);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *a2;
  *(_OWORD *)(a1 + 16) = a2[1];
  *((_QWORD *)a2 + 2) = 0LL;
  *((_QWORD *)a2 + 3) = 15LL;
  *(_BYTE *)a2 = 0;
  std::string::_Tidy_deallocate((__int64)a2);
  return a1;
}
