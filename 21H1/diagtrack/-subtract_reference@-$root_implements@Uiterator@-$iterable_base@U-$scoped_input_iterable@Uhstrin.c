/*
 * XREFs of ?subtract_reference@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAIXZ @ 0x18021318C
 * Callers:
 *     ??1?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@MEAA@XZ @ 0x18020B3B4 (--1-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vect.c)
 *     ?Release@?$produce_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAIXZ @ 0x180210D30 (-Release@-$produce_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_V.c)
 * Callees:
 *     ?atomic_compare_exchange_weak_explicit@std@@YA_NPEAU_Atomic_ullong@1@PEA_K_KW4memory_order@1@3@Z @ 0x180212528 (-atomic_compare_exchange_weak_explicit@std@@YA_NPEAU_Atomic_ullong@1@PEA_K_KW4memory_order@1@3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::subtract_reference(
        __int64 a1)
{
  volatile signed __int64 *v1; // rbx
  __int64 v2; // rax
  unsigned int v3; // r8d
  unsigned __int32 v5; // ebx
  signed __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (volatile signed __int64 *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 8);
  v6 = v2;
  while ( v2 >= 0 )
  {
    if ( std::atomic_compare_exchange_weak_explicit(v1, &v6, v2 - 1, 3, 0) )
      return v3;
    v2 = v6;
  }
  v5 = _InterlockedDecrement((volatile signed __int32 *)(2 * v2 + 24));
  if ( !v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(2 * v2) + 16LL))(2 * v2);
  return v5;
}
