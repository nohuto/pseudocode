/*
 * XREFs of ??$ToIntT@J@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18004B3D4
 * Callers:
 *     _lambda_898aef867c3f43c0ec19e8d9fc170b2e_::_lambda_invoker_cdecl_ @ 0x18004AE80 (_lambda_898aef867c3f43c0ec19e8d9fc170b2e_--_lambda_invoker_cdecl_.c)
 *     _lambda_29e937d90af9370f44a1a41021903a81_::_lambda_invoker_cdecl_ @ 0x18012FDD0 (_lambda_29e937d90af9370f44a1a41021903a81_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003DE64 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToIntT<long>(__m128i *a1)
{
  __m128i v1; // xmm2
  const char *v2; // rcx
  unsigned int v3; // ebx
  char *String[2]; // [rsp+28h] [rbp-30h] BYREF
  __m128i si128; // [rsp+38h] [rbp-20h]

  v1 = *a1;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(String[0]) = 0;
  std::string::assign((void **)String, (const void *)v1.m128i_i64[0], _mm_srli_si128(v1, 8).m128i_u64[0]);
  v2 = (const char *)String;
  if ( si128.m128i_i64[1] >= 0x10uLL )
    v2 = String[0];
  v3 = _strtoi64(v2, 0LL, 0);
  std::string::_Tidy_deallocate((__int64)String);
  return v3;
}
