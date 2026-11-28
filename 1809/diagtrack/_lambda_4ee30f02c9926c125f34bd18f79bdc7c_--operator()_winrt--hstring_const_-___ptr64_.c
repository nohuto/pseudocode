/*
 * XREFs of _lambda_4ee30f02c9926c125f34bd18f79bdc7c_::operator()_winrt::hstring_const_&___ptr64_ @ 0x180025104
 * Callers:
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x18017BF4C (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 * Callees:
 *     WindowsDuplicateString_0 @ 0x1800124C6 (WindowsDuplicateString_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

HSTRING *__fastcall lambda_4ee30f02c9926c125f34bd18f79bdc7c_::operator()_winrt::hstring_const_____ptr64_(
        HSTRING a1,
        HSTRING *a2,
        HSTRING *a3)
{
  HSTRING v3; // rcx
  HRESULT v5; // eax
  HSTRING newString; // [rsp+30h] [rbp+8h] BYREF

  newString = a1;
  v3 = *a3;
  newString = 0LL;
  v5 = WindowsDuplicateString_0(v3, &newString);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5);
  *a2 = newString;
  return a2;
}
