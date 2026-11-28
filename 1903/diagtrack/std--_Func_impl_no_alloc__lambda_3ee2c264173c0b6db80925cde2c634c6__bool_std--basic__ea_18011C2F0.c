/*
 * XREFs of std::_Func_impl_no_alloc__lambda_3ee2c264173c0b6db80925cde2c634c6__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18011C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800375C0 (--$emplace_back@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_string.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_3ee2c264173c0b6db80925cde2c634c6__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1,
        __int128 *a2)
{
  _QWORD *v2; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD **)(a1 + 8);
  v4 = *a2;
  std::vector<std::wstring>::emplace_back<std::wstring_view &>(v2, (const void **)&v4);
  return 1;
}
