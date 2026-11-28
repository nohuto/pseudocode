/*
 * XREFs of ?GetByUserAndPackageFullName@?$consume_Windows_Internal_StateRepository_IPackageStatics@UIPackageStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUPackage@StateRepository@Internal@Windows@3@AEBUUser@5673@AEBUhstring@param@3@@Z @ 0x1802192B4
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::Package_winrt::Windows::Internal::StateRepository::IPackageStatics_::call__lambda_dede57cf0a416a5a5101b11d1ee5c52b__&_ @ 0x18021057C (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--Package_winrt--Windo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IPackageStatics<winrt::Windows::Internal::StateRepository::IPackageStatics>::GetByUserAndPackageFullName(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  signed int v5; // eax

  *a2 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 416LL))(*a1, *a3, *a4, a2);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  return a2;
}
