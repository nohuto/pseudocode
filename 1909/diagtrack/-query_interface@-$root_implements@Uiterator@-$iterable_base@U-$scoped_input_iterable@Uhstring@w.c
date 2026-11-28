/*
 * XREFs of ?query_interface@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801894EC
 * Callers:
 *     ?QueryInterface@?$produce_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180184290 (-QueryInterface@-$produce_base@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@@12@PEAPEAX@Z @ 0x1800936C8 (-make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt@@@12@PEAPEAX@Z.c)
 *     ?make_weak_ref@?$root_implements@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x1801891A4 (-make_weak_ref@-$root_implements@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@win.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::query_interface(
        volatile signed __int64 *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v5; // r8
  signed __int64 v6; // rdx
  bool v7; // zf
  signed __int64 v8; // rax
  __int64 result; // rax
  signed __int64 v10; // rax
  __int64 v11; // rax
  signed __int64 v12; // rax
  signed __int64 v13; // rax
  __int64 weak_ref; // rax

  if ( *a2 == -1942991173 && a2[1] == 1352951317 && a2[2] == -1635309176 && a2[3] == 909264077 )
    v5 = (unsigned __int64)(a1 + 2) & -(__int64)(a1 != 0LL);
  else
    v5 = 0LL;
  *a3 = v5;
  if ( v5 )
  {
    v6 = *((_QWORD *)a1 + 1);
    while ( v6 >= 0 )
    {
      v8 = _InterlockedCompareExchange64(a1 + 1, v6 + 1, v6);
      v7 = v6 == v8;
      v6 = v8;
      if ( v7 )
        return 0LL;
    }
    goto LABEL_12;
  }
  if ( *a2 == -1796592748 )
  {
    if ( a2[1] == 1239476684 && a2[2] == 1693384640 && a2[3] == -1873047606 )
    {
      *a3 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
      v6 = *((_QWORD *)a1 + 1);
      while ( v6 >= 0 )
      {
        v10 = _InterlockedCompareExchange64(a1 + 1, v6 + 1, v6);
        v7 = v6 == v10;
        v6 = v10;
        if ( v7 )
          return 0LL;
      }
      goto LABEL_12;
    }
    return 2147500034LL;
  }
  if ( *a2 == 3 )
  {
    if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      v11 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
      return winrt::impl::make_marshaler(v11, a3);
    }
    return 2147500034LL;
  }
  if ( *a2 != -1350114592 )
  {
    if ( *a2 )
    {
      if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
      {
        weak_ref = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::make_weak_ref(a1);
        *a3 = weak_ref;
        v7 = weak_ref == 0;
        result = winrt::impl::error_ok;
        if ( v7 )
          return winrt::impl::error_bad_alloc;
        return result;
      }
    }
    else if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
    {
      *a3 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 8))(a1);
      v6 = *((_QWORD *)a1 + 1);
      while ( v6 >= 0 )
      {
        v13 = _InterlockedCompareExchange64(a1 + 1, v6 + 1, v6);
        v7 = v6 == v13;
        v6 = v13;
        if ( v7 )
          return 0LL;
      }
      goto LABEL_12;
    }
    return 2147500034LL;
  }
  if ( a2[1] != 1282060589 || a2[2] != -1428727140 || a2[3] != -1877077915 )
    return 2147500034LL;
  *a3 = (*(__int64 (__fastcall **)(volatile signed __int64 *))(*a1 + 40))(a1);
  v6 = *((_QWORD *)a1 + 1);
  while ( v6 >= 0 )
  {
    v12 = _InterlockedCompareExchange64(a1 + 1, v6 + 1, v6);
    v7 = v6 == v12;
    v6 = v12;
    if ( v7 )
      return 0LL;
  }
LABEL_12:
  _InterlockedExchangeAdd((volatile signed __int32 *)(2 * v6 + 24), 1u);
  return 0LL;
}
