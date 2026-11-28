/*
 * XREFs of ?GetHandleForUser@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA_KAEBUUser@System@Windows@3@@Z @ 0x1800996C8
 * Callers:
 *     winrt::impl::factory_cache_entry_winrt::Windows::System::Internal::UserManager_winrt::Windows::System::Internal::ISignInStateManager_::call__lambda_c91c1f207fa26d715a5d6d397269c50a__&___ptr64_ @ 0x180096D08 (winrt--impl--factory_cache_entry_winrt--Windows--System--Internal--UserManager_winr_ea_180096D08.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetHandleForUser(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  signed int v3; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v5 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 136LL))(v2, *a2, &v5);
  if ( v3 < 0 )
    winrt::throw_hresult(v3);
  return v5;
}
