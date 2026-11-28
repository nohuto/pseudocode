/*
 * XREFs of _std::_Uninit_move_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void_____ptr64)_&CoTaskMemFree________ptr64_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void_____ptr64)_&CoTaskMemFree________ptr64_std::allocator_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void_____ptr64)_&CoTaskMemFree______wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void_____ptr64)_&CoTaskMemFree______::_1_::catch$0 @ 0x1800DB8BA
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____ptr64___CoTaskMemFree________ptr64_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____ptr64___CoTaskMemFree________ptr64_std::allocator_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____ptr64___CoTaskMemFree______wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____ptr64___CoTaskMemFree______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  LPVOID *i; // rbx

  for ( i = *(LPVOID **)(a2 + 88); i != *(LPVOID **)(a2 + 80); ++i )
  {
    if ( *i )
      CoTaskMemFree(*i);
  }
  throw;
}
