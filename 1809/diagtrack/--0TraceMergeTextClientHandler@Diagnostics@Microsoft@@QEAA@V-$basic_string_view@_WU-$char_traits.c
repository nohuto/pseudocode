/*
 * XREFs of ??0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N00@Z @ 0x180191F38
 * Callers:
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180191E38 (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler(
        __int64 a1,
        __m128i *a2,
        char a3,
        __m128i *a4,
        __m128i *a5)
{
  __m128i v8; // xmm1
  __int64 v9; // rcx
  __m128i v10; // xmm1
  __m128i v11; // xmm1

  *(_QWORD *)a1 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  v8 = *a2;
  v9 = a1 + 8;
  *(_QWORD *)(v9 + 16) = 0LL;
  *(_QWORD *)(v9 + 24) = 7LL;
  *(_WORD *)v9 = 0;
  std::wstring::assign((char *)v9, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
  *(_BYTE *)(a1 + 40) = a3;
  v10 = *a4;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 7LL;
  *(_WORD *)(a1 + 48) = 0;
  std::wstring::assign((char *)(a1 + 48), (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
  v11 = *a5;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 7LL;
  *(_WORD *)(a1 + 80) = 0;
  std::wstring::assign((char *)(a1 + 80), (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
  return a1;
}
