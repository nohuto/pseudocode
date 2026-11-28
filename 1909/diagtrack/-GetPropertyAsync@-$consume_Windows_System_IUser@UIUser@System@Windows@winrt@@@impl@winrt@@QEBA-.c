/*
 * XREFs of ?GetPropertyAsync@?$consume_Windows_System_IUser@UIUser@System@Windows@winrt@@@impl@winrt@@QEBA?AU?$IAsyncOperation@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@3@AEBUhstring@param@3@@Z @ 0x18009047C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x180015EE0 (std--_Func_impl_no_alloc__lambda_ea2625d3b9c64edd6fadeeef855fcb74__winrt--Windows--_ea_180015EE0.c)
 *     std::_Func_impl_no_alloc__lambda_99410e291b5c90cac23cc6d2b19e68ab__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Foundation::IInspectable___::_Do_call @ 0x180015F50 (std--_Func_impl_no_alloc__lambda_99410e291b5c90cac23cc6d2b19e68ab__winrt--Windows--_ea_180015F50.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_System_IUser<winrt::Windows::System::IUser>::GetPropertyAsync(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  signed int v4; // eax

  *a2 = 0LL;
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(*(_QWORD *)*a1 + 72LL))(*a1, *a3, a2);
  if ( v4 < 0 )
    winrt::throw_hresult(v4);
  return a2;
}
