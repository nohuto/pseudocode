/*
 * XREFs of ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA?AUUser@System@Windows@3@_K@Z @ 0x180099DB4
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_3efdf1e0b22ed0a3ea7fa923cc79fa6a__&___ptr64_ @ 0x1800969E0 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winrt--Windows--S.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  signed int v4; // eax

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*a1 + 160LL))(*a1, a3, a2);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  return a2;
}
