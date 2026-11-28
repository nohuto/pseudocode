/*
 * XREFs of _std::_Uninit_move_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree______wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree______std::allocator_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree______wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void_(__cdecl_)(void__)_&CoTaskMemFree______::_1_::catch$0 @ 0x180153A52
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____CoTaskMemFree______wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____CoTaskMemFree______std::allocator_wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____CoTaskMemFree______wistd::unique_ptr__ITEMID_CHILD_wil::function_deleter_void____cdecl___void_____CoTaskMemFree______::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  void **i; // rbx
  void *v4; // rcx

  for ( i = *(void ***)(a2 + 88); i != *(void ***)(a2 + 80); ++i )
  {
    v4 = *i;
    *i = 0LL;
    if ( v4 )
      CoTaskMemFree(v4);
  }
  throw;
}
