/*
 * XREFs of ?make_weak_ref@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x1801891A4
 * Callers:
 *     ?query_interface@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801894EC (-query_interface@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@w.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18000DE34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?unconditional_release_ref@?$com_ptr@U?$weak_ref@$00@impl@winrt@@@winrt@@AEAAXXZ @ 0x180189B68 (-unconditional_release_ref@-$com_ptr@U-$weak_ref@$00@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::make_weak_ref(
        volatile signed __int64 *a1)
{
  signed __int64 v2; // rbx
  unsigned __int64 v4; // rdi
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  bool v7; // zf
  __int64 v8; // rax
  __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  if ( v2 >= 0 )
  {
    v4 = (unsigned __int64)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
      *(_QWORD *)(v4 + 8) = &winrt::impl::weak_source<1>::`vftable';
      *(_QWORD *)v4 = &winrt::impl::weak_ref<1>::`vftable';
      *(_QWORD *)(v4 + 16) = v5;
      *(_DWORD *)(v4 + 24) = v2;
      *(_DWORD *)(v4 + 28) = 1;
    }
    else
    {
      v4 = 0LL;
    }
    v10 = v4;
    if ( v4 )
    {
      v6 = (v4 >> 1) | 0x8000000000000000uLL;
      while ( 1 )
      {
        v8 = _InterlockedCompareExchange64(a1 + 1, v6, v2);
        v7 = v2 == v8;
        v2 = v8;
        if ( v7 )
          break;
        if ( v8 < 0 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v8 + 24), 1u);
          v9 = 2 * v8 + 8;
          winrt::com_ptr<winrt::impl::weak_ref<1>>::unconditional_release_ref(&v10);
          return v9;
        }
        _InterlockedExchange((volatile __int32 *)(v10 + 24), v8);
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 24), 1u);
      return v10 + 8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v2 + 24), 1u);
    return 2 * v2 + 8;
  }
}
