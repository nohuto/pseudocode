/*
 * XREFs of ??1?$_Tidy_deallocate_guard@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@XZ @ 0x1801A60CC
 * Callers:
 *     _std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t___::_Construct_char____::_1_::dtor$11 @ 0x1802BCCC2 (_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t___--_Construct_char_.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall std::_Tidy_deallocate_guard<std::wstring>::~_Tidy_deallocate_guard<std::wstring>(char ***a1)
{
  if ( *a1 )
    std::wstring::_Tidy_deallocate(*a1);
}
