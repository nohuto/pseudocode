/*
 * XREFs of ??$?0Vjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBVjson_pointer@01@@Z @ 0x18008EAB4
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x180096A54 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800485C4 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___ @ 0x180093C80 (std--accumulate_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_strin.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  char v5; // [rsp+20h] [rbp-78h]
  char v6; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-60h] BYREF
  __m128i si128; // [rsp+48h] [rbp-50h]
  __int64 v9; // [rsp+58h] [rbp-40h]
  _BYTE v10[32]; // [rsp+60h] [rbp-38h] BYREF

  v9 = -2LL;
  v7[0] = a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v7[0]) = 0;
  v5 = 0;
  std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___(
    v10,
    *a2,
    a2[1],
    v7,
    v5);
  *(_BYTE *)a1 = 3;
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
  v7[0] = &v6;
  v7[1] = v3;
  std::string::string(v3, (__int64)v10);
  *(_QWORD *)(a1 + 8) = v3;
  std::string::_Tidy_deallocate((__int64)v10);
  return a1;
}
