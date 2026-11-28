/*
 * XREFs of ?GetByUserSid@?$consume_Windows_Internal_StateRepository_IUserStatics@UIUserStatics@StateRepository@Internal@Windows@winrt@@@impl@winrt@@QEBA?AUUser@StateRepository@Internal@Windows@3@AEBUhstring@param@3@@Z @ 0x18021E200
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::Internal::StateRepository::User_winrt::Windows::Internal::StateRepository::IUserStatics_::call__lambda_50ce70abb0865dcf115be8e67e764064__&_ @ 0x180214F08 (winrt--impl--factory_cache_entry_winrt--Windows--Internal--StateRepository--User_winrt--Windows-.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_Internal_StateRepository_IUserStatics<winrt::Windows::Internal::StateRepository::IUserStatics>::GetByUserSid(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  signed int v4; // eax

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 80LL))(*a1, *a3, a2);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  return a2;
}
