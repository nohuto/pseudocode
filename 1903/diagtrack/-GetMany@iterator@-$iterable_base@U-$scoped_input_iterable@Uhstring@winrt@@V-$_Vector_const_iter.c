/*
 * XREFs of ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x18018263C
 * Callers:
 *     ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x180182570 (-GetMany@-$produce@Uiterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector.c)
 * Callees:
 *     _lambda_a388fb9f3e73d2f38daa8accb0e77ea0_::operator()_winrt::hstring_const_&_ @ 0x18001D8D4 (_lambda_a388fb9f3e73d2f38daa8accb0e77ea0_--operator()_winrt--hstring_const_-_.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180035280 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

__int64 __fastcall winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::GetMany(
        __int64 a1,
        __int64 a2)
{
  HSTRING *v2; // rbx
  unsigned int v4; // r14d
  HSTRING *v5; // rsi
  __int64 v6; // r15
  HSTRING *v7; // r12
  HSTRING v8; // rax
  HSTRING v9; // rdi
  HSTRING v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(HSTRING **)(a1 + 32);
  v4 = *(_DWORD *)(a2 + 8);
  v5 = *(HSTRING **)a2;
  if ( v4 >= (unsigned int)((__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3) )
    v4 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3;
  v6 = v4;
  v7 = &v2[v6];
  while ( v2 != v7 )
  {
    v8 = lambda_a388fb9f3e73d2f38daa8accb0e77ea0_::operator()_winrt::hstring_const___(a1, (HSTRING)&v11, v2);
    if ( v5 != (HSTRING *)v8 )
    {
      v9 = *(HSTRING *)v8;
      *(_QWORD *)v8 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::close(v5);
      *v5 = v9;
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
    ++v5;
    ++v2;
  }
  *(_QWORD *)(a1 + 32) += v6 * 8;
  return v4;
}
