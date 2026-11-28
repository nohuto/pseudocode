/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f4bc3879f7a6625ab614834d18cd953e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801A01D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800403E0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800404DC (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_f4bc3879f7a6625ab614834d18cd953e__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm2
  __int64 v4; // rdx
  wchar_t **v5; // rcx
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  v4 = **(unsigned __int8 **)(a1 + 8);
  v7 = v2;
  v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotAgentWprNames;
  if ( (((_WORD)dword_18034508A - 2) & 0xFFFD) != 0 )
    v5 = &Microsoft::Diagnostics::TraceSlot::k_traceSlotWprNames;
  if ( std::_Traits_find<std::char_traits<wchar_t>>(
         v2.m128i_i64[0],
         _mm_srli_si128(v2, 8).m128i_u64[0],
         0LL,
         v5[2 * v4],
         _mm_srli_si128(*(__m128i *)&v5[2 * v4], 8).m128i_u64[0]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(_QWORD *)(a1 + 16), &v7);
  return 1;
}
