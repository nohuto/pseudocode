/*
 * XREFs of ??0ProxySourceMutable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021A4EC
 * Callers:
 *     ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1800854BC (--$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ProxySourceMutable::ProxySourceMutable(__int64 a1, __m128i *a2)
{
  __m128i v4; // xmm1

  *(_QWORD *)a1 = &Microsoft::Diagnostics::ProxySourceMutable::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  v4 = *a2;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_WORD *)(a1 + 88) = 0;
  std::wstring::assign((char *)(a1 + 88), (const void *)v4.m128i_i64[0], _mm_srli_si128(v4, 8).m128i_u64[0]);
  return a1;
}
