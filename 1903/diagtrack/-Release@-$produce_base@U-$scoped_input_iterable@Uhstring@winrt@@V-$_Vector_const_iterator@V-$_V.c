/*
 * XREFs of ?Release@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x180184800
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::impl::produce_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>,void>::Release(
        __int64 a1)
{
  __int64 v1; // rcx
  unsigned __int32 v2; // ebx

  v1 = (a1 - 16) & -(__int64)(a1 != 0);
  v2 = _InterlockedDecrement((volatile signed __int32 *)(v1 + 8));
  if ( !v2 && v1 )
    (**(void (__fastcall ***)(__int64, __int64))v1)(v1, 1LL);
  return v2;
}
