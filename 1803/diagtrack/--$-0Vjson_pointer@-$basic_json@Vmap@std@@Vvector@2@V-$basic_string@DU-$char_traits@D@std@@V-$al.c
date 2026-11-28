/*
 * XREFs of ??$?0Vjson_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@$0A@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEAA@AEBVjson_pointer@01@@Z @ 0x1800892DC
 * Callers:
 *     _lambda_1eefee237c47f6c29a6665e9c4171fb3_::operator() @ 0x18008F994 (_lambda_1eefee237c47f6c29a6665e9c4171fb3_--operator().c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x1800514F8 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___ @ 0x18008CD8C (std--accumulate_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_std--basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  char v5; // [rsp+20h] [rbp-88h]
  char v6; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v7[2]; // [rsp+38h] [rbp-70h] BYREF
  __m128i si128; // [rsp+48h] [rbp-60h]
  __int64 v9; // [rsp+58h] [rbp-50h]
  _QWORD *v10; // [rsp+60h] [rbp-48h]
  _QWORD *v11; // [rsp+68h] [rbp-40h]
  _BYTE v12[32]; // [rsp+70h] [rbp-38h] BYREF

  v9 = -2LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v7[0]) = 0;
  v5 = 0;
  std::accumulate_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_char_std::char_traits_char__std::allocator_char__________std::basic_string_char_std::char_traits_char__std::allocator_char_____lambda_c6a1af237eb6fecb25c2ea9569af18b5___(
    v12,
    *a2,
    a2[1],
    v7,
    v5);
  *(_BYTE *)a1 = 3;
  v3 = std::_Allocate<std::_Default_allocate_traits<1>>(1uLL, 0x20uLL);
  v7[0] = &v6;
  v7[1] = v3;
  v10 = v3;
  v11 = v3;
  std::string::string(v3, (__int64)v12);
  *(_QWORD *)(a1 + 8) = v3;
  std::string::_Tidy_deallocate((__int64)v12);
  return a1;
}
