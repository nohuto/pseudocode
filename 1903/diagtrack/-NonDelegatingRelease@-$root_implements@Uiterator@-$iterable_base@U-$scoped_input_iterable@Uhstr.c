/*
 * XREFs of ?NonDelegatingRelease@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAIXZ @ 0x180182A64
 * Callers:
 *     ?Release@?$produce_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x180184850 (-Release@-$produce_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_V.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::NonDelegatingRelease(
        __int64 a1)
{
  signed __int64 v2; // rax
  unsigned __int32 v3; // edi
  signed __int64 v4; // rtt

  v2 = *(_QWORD *)(a1 + 8);
  while ( v2 >= 0 )
  {
    v3 = v2 - 1;
    v4 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v2 - 1, v2);
    if ( v4 == v2 )
      goto LABEL_7;
  }
  v3 = _InterlockedDecrement((volatile signed __int32 *)(2 * v2 + 24));
  if ( !v3 )
    (*(void (__fastcall **)(signed __int64))(*(_QWORD *)(2 * v2) + 16LL))(2 * v2);
LABEL_7:
  if ( !v3 && a1 )
    (**(void (__fastcall ***)(__int64, __int64))a1)(a1, 1LL);
  return v3;
}
