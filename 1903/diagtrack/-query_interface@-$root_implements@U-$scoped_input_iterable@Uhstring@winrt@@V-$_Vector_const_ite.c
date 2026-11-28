/*
 * XREFs of ?query_interface@?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@AEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801897A0
 * Callers:
 *     ?QueryInterface@?$produce_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x180184630 (-QueryInterface@-$produce_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterato.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::root_implements<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::non_agile,winrt::no_weak_ref,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::query_interface(
        volatile signed __int32 *a1,
        _DWORD *a2,
        __int64 *a3)
{
  __int64 v5; // r8

  if ( *a2 == -486750271 && a2[1] == 1510685692 && a2[2] == -411914062 && a2[3] == 2127286633 )
    v5 = (unsigned __int64)(a1 + 4) & -(__int64)(a1 != 0LL);
  else
    v5 = 0LL;
  *a3 = v5;
  if ( v5 )
  {
    _InterlockedExchangeAdd(a1 + 2, 1u);
    return 0LL;
  }
  if ( *a2 == -1350114592 )
  {
    if ( a2[1] == 1282060589 && a2[2] == -1428727140 && a2[3] == -1877077915 )
    {
      *a3 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 40LL))(a1);
      _InterlockedExchangeAdd(a1 + 2, 1u);
      return 0LL;
    }
  }
  else if ( !*a2 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a1 + 8LL))(a1);
    _InterlockedExchangeAdd(a1 + 2, 1u);
    return 0LL;
  }
  return 2147500034LL;
}
