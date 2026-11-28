/*
 * XREFs of ?make_weak_ref@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x180211660
 * Callers:
 *     ?query_interface@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x180211918 (-query_interface@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@w.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012D420 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180161CE4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$weak_ref@$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z @ 0x180209C58 (--0-$weak_ref@$00@impl@winrt@@QEAA@PEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z.c)
 *     ?atomic_compare_exchange_weak_explicit@std@@YA_NPEAU_Atomic_ullong@1@PEA_K_KW4memory_order@1@3@Z @ 0x1802110A8 (-atomic_compare_exchange_weak_explicit@std@@YA_NPEAU_Atomic_ullong@1@PEA_K_KW4memory_order@1@3@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::make_weak_ref(
        volatile signed __int64 *a1)
{
  __int64 v1; // rbx
  void *v4; // rbp
  __int64 v5; // rax
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r8
  signed __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  signed __int64 v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = *((_QWORD *)a1 + 1);
  v11 = v1;
  if ( v1 >= 0 )
  {
    v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 16))(a1);
      v6 = winrt::impl::weak_ref<1>::weak_ref<1>((__int64)v4, v5, (unsigned int)v1);
    }
    else
    {
      v6 = 0LL;
    }
    v10 = v6;
    if ( v6 )
    {
      v7 = (v6 >> 1) | 0x8000000000000000uLL;
      while ( !std::atomic_compare_exchange_weak_explicit(a1 + 1, &v11, v7, 4, 0) )
      {
        v8 = v11;
        if ( v11 < 0 )
        {
          _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v11 + 24), 1u);
          v9 = 2 * v8 + 8;
          winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v10);
          return v9;
        }
        _InterlockedExchange((volatile __int32 *)(v6 + 24), v11);
        v6 = v10;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 24), 1u);
      return v10 + 8;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v1 + 24), 1u);
    return 2 * v1 + 8;
  }
}
