/*
 * XREFs of ??$?0U_Exact_args_t@std@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV21@_NH$0A@@?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@QEAA@U_Exact_args_t@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1$$QEA_N$$QEAH@Z @ 0x18003F6B4
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@1$$QEA_N$$QEAH@Z @ 0x18003FA54 (--$_Emplace_reallocate@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV12@_NH@-$vecto.c)
 *     ??$emplace_back@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@0$$QEA_N$$QEAH@Z @ 0x180040564 (--$emplace_back@AEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV12@_NH@-$vector@V-$tu.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::tuple<std::wstring,std::wstring,bool,unsigned long>::tuple<std::wstring,std::wstring,bool,unsigned long>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __m128i *a4,
        _BYTE *a5,
        _DWORD *a6)
{
  __int64 v8; // rcx
  __m128i v9; // xmm1
  __m128i v10; // xmm1

  *(_DWORD *)a1 = *a6;
  *(_BYTE *)(a1 + 4) = *a5;
  v8 = a1 + 8;
  v9 = *a4;
  *(_QWORD *)(v8 + 16) = 0LL;
  *(_QWORD *)(v8 + 24) = 7LL;
  *(_WORD *)v8 = 0;
  std::wstring::assign((char *)v8, (const void *)v9.m128i_i64[0], _mm_srli_si128(v9, 8).m128i_u64[0]);
  v10 = *a3;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 7LL;
  *(_WORD *)(a1 + 40) = 0;
  std::wstring::assign((char *)(a1 + 40), (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
  return a1;
}
