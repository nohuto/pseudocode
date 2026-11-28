/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x180209F28
 * Callers:
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Range_construct_or_tidy_winrt::hstring_const____::_1_::dtor$1 @ 0x1802C2B8E (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Range_construct_or_t_ea_1802C2B8E.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall std::_Uninitialized_backout_al<winrt::hstring *>::~_Uninitialized_backout_al<winrt::hstring *>(
        HSTRING **a1)
{
  return std::_Destroy_range<std::allocator<winrt::hstring>>(*a1, a1[1]);
}
