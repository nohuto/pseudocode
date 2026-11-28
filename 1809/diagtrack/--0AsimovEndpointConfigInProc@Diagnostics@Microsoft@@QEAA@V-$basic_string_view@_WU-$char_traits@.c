/*
 * XREFs of ??0AsimovEndpointConfigInProc@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021901C
 * Callers:
 *     ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x180084FB8 (--$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc(
        __int64 a1,
        __m128i *a2,
        __m128i *a3)
{
  __m128i v6; // xmm1
  __m128i v7; // xmm1

  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovEndpointConfigInProc::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  v6 = *a2;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 7LL;
  *(_WORD *)(a1 + 88) = 0;
  std::wstring::assign((char *)(a1 + 88), (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  v7 = *a3;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 7LL;
  *(_WORD *)(a1 + 120) = 0;
  std::wstring::assign((char *)(a1 + 120), (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  *(_BYTE *)(a1 + 152) = 1;
  return a1;
}
