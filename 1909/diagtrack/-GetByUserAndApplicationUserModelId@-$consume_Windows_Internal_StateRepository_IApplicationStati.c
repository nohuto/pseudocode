/*
 * XREFs of ?GetByUserAndApplicationUserModelId@?$consume_Windows_Internal_StateRepository_IApplicationStatics@UIApplicationStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUApplication@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x18021E0E8
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Application_winrt::Windows::Internal::StateRepository::IApplicationStatics_::call__lambda_ab06e6929b68ee2ac5e5ecd528b2d98c__&_ @ 0x180215278 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Applica_ea_180215278.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IApplicationStatics<winrt::Windows::Internal::StateRepository::IApplicationStatics>::GetByUserAndApplicationUserModelId(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  signed int v5; // eax

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 240LL))(*a1, *a3, *a4, a2);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  return a2;
}
