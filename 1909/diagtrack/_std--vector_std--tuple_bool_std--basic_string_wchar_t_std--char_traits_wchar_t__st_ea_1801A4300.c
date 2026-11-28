/*
 * XREFs of _std::vector_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_________::_Emplace_reallocate_bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::catch$145 @ 0x1801A4300
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAXPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@2@0@Z @ 0x1801A81DC (-_Destroy@-$vector@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 */

void __fastcall __noreturn std::vector_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______std::allocator_std::tuple_bool_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_________::_Emplace_reallocate_bool_std::basic_string_view_wchar_t_std::char_traits_wchar_t______std::basic_string_view_wchar_t_std::char_traits_wchar_t_______::_1_::catch_145(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Destroy(a1, *(_QWORD *)(a2 + 128), *(_QWORD *)(a2 + 32));
  std::_Deallocate<16,0>(*(void **)(a2 + 40), 72LL * *(_QWORD *)(a2 + 136));
  throw;
}
