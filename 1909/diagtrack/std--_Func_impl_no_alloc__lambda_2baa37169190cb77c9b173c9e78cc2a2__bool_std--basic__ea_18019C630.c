/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18019C630
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Traits_find@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z @ 0x180041884 (--$_Traits_find@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K101@Z.c)
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004195C (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_2baa37169190cb77c9b173c9e78cc2a2__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  _QWORD *v2; // rax
  bool v4; // cf
  __int64 v5; // r9
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v4 = v2[15] < 8uLL;
  v5 = (__int64)(v2 + 12);
  v7 = *a2;
  if ( !v4 )
    v5 = v2[12];
  if ( std::_Traits_find<std::char_traits<wchar_t>>(v7, *((unsigned __int64 *)&v7 + 1), 0LL, v5, v2[14]) != -1 )
    std::vector<std::wstring>::emplace_back<std::wstring_view &>(*(_QWORD **)(a1 + 16), (const void **)&v7);
  return 1;
}
