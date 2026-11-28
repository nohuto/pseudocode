/*
 * XREFs of std::_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801A8650
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800374E8 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800375C0 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_ecfcdf9f6169fb1be8ba999335d4d5bf__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  __m128i v2; // xmm2
  wchar_t **v4; // rax
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF

  v2 = *a2;
  v6 = *a2;
  v4 = &off_18029E4C0;
  if ( (((_WORD)qword_18038139E - 2) & 0xFFFD) != 0 )
    v4 = &off_18029E500;
  if ( std::_Traits_find<std::char_traits<wchar_t>>(
         v2.m128i_i64[0],
         _mm_srli_si128(v2, 8).m128i_u64[0],
         0LL,
         (__int64)*v4,
         _mm_srli_si128(*(__m128i *)v4, 8).m128i_u64[0]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(_QWORD **)(a1 + 8), (const void **)&v6);
  return 1;
}
