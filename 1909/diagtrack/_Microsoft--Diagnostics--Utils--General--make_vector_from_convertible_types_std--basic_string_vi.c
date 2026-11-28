/*
 * XREFs of _Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____void__::_1_::dtor$0 @ 0x180195A58
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$allocator@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@@std@@QEAA@XZ @ 0x18008A9CC (--1-$vector@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$allocator@V-$basic_string_vie.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::make_vector_from_convertible_types_std::basic_string_view_wchar_t_std::char_traits_wchar_t____std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____void__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::wstring_view>::~vector<std::wstring_view>(*(_QWORD *)(a2 + 80));
  }
}
