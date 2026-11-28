/*
 * XREFs of ?FindByPackage@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AU?$IVectorView@UApplication@StateRepository@Internal@Windows@winrt@@@Collections@Foundation@Windows@3@AEBUPackage@StateRepository@Internal@73@@Z @ 0x180219120
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_6ab07d32325f35b815e4b7a08154dcec__&_ @ 0x180210200 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Application_winrt--W.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::FindByPackage(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  signed int v4; // eax

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 144LL))(*a1, *a3, a2);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  return a2;
}
