/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a320b545d34cf7a673855b1ad61ca0bb__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18023F330
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800C0AC4 (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$_Tree@V-$_Tset_traits@V-$ba.c)
 */

char __fastcall std::_Func_impl_no_alloc__lambda_a320b545d34cf7a673855b1ad61ca0bb__bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call(
        __int64 a1)
{
  int v2[6]; // [rsp+30h] [rbp-18h] BYREF

  std::_Tree<std::_Tset_traits<std::wstring,std::less<void>,std::allocator<std::wstring>,0>>::emplace<std::wstring_view &>(
    (_QWORD *)(*(_QWORD *)(a1 + 8) + 608LL),
    (__int64)v2);
  return 1;
}
