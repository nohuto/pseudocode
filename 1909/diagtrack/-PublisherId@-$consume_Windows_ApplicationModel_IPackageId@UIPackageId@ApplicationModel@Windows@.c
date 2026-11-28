/*
 * XREFs of ?PublisherId@?$consume_Windows_ApplicationModel_IPackageId@UIPackageId@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800910D0
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::KnownUserProperties_winrt::Windows::System::IKnownUserPropertiesStatics_::call__lambda_e752275e265739d7152920bab4ae4656__&_ @ 0x18008D914 (winrt--impl--factory_cache_entry_winrt--Windows--System--KnownUserProperties_winrt--Windows--Sys.c)
 *     std::_Func_impl_no_alloc__lambda_160d1eb0527516de6ff65c6f2ff19028__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180282D20 (std--_Func_impl_no_alloc__lambda_160d1eb0527516de6ff65c6f2ff19028__std--basic_strin_ea_180282D20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackageId<winrt::Windows::ApplicationModel::IPackageId>::PublisherId(
        _QWORD *a1,
        _QWORD *a2)
{
  signed int v3; // eax

  *a2 = 0LL;
  *a2 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 88LL))(*a1);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return a2;
}
