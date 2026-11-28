/*
 * XREFs of ??1?$_Uninitialized_backout_al@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA@XZ @ 0x18017D1D0
 * Callers:
 *     _std::vector_winrt::hstring_std::allocator_winrt::hstring___::_Range_construct_or_tidy_winrt::hstring_const____::_1_::dtor$21 @ 0x18017B70A (_std--vector_winrt--hstring_std--allocator_winrt--hstring___--_Range_construct_or_tidy_winrt--hs.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180035280 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

HRESULT __fastcall std::_Uninitialized_backout_al<winrt::hstring *>::~_Uninitialized_backout_al<winrt::hstring *>(
        HSTRING **a1)
{
  HSTRING *v1; // rdi
  HSTRING *i; // rbx
  HRESULT result; // eax

  v1 = a1[1];
  for ( i = *a1; i != v1; ++i )
    result = winrt::handle_type<winrt::impl::hstring_traits>::close(i);
  return result;
}
