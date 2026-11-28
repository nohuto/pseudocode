/*
 * XREFs of std::_Func_impl_no_alloc__lambda_65c32351314f6d065e445cbfe41bf851__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x180194D40
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x1800403E0 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800404DC (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_65c32351314f6d065e445cbfe41bf851__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __m128i *a2)
{
  _QWORD *v2; // rax
  bool v4; // cf
  unsigned __int16 *v5; // r9
  __m128i v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v4 = v2[4] < 8uLL;
  v5 = (unsigned __int16 *)(v2 + 1);
  v7 = *a2;
  if ( !v4 )
    v5 = (unsigned __int16 *)v2[1];
  if ( std::_Traits_find<std::char_traits<wchar_t>>(v7.m128i_i64[0], v7.m128i_u64[1], 0LL, v5, v2[3]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(_QWORD *)(a1 + 16), &v7);
  return 1;
}
