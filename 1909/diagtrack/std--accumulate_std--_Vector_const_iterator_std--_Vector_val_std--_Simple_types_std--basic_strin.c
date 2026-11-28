/*
 * XREFs of std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___ @ 0x18009EC60
 * Callers:
 *     ??$?0Vjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBVjson_pointer@01@@Z @ 0x180099A94 (--$-0Vjson_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$al.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003F4B0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004C744 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     _lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator() @ 0x1800A2450 (_lambda_c6a1af237eb6fecb25c2ea9569af18b5_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rbp
  __int64 v8; // rax
  __int64 v10; // [rsp+20h] [rbp-58h]
  __int64 i; // [rsp+28h] [rbp-50h]
  _BYTE v12[32]; // [rsp+30h] [rbp-48h] BYREF

  v10 = -2LL;
  v6 = a2;
  for ( i = a4; v6 != a3; v6 += 32LL )
  {
    v8 = lambda_c6a1af237eb6fecb25c2ea9569af18b5_::operator()(a1, v12, a4, v6, v10, i);
    std::string::operator=((_OWORD *)a4, v8);
    std::string::_Tidy_deallocate((__int64)v12);
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 15LL;
  *(_BYTE *)a4 = 0;
  std::string::_Tidy_deallocate(a4);
  return a1;
}
