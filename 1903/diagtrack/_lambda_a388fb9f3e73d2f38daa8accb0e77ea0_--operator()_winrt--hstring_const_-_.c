/*
 * XREFs of _lambda_a388fb9f3e73d2f38daa8accb0e77ea0_::operator()_winrt::hstring_const_&_ @ 0x18001D8D4
 * Callers:
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x18018263C (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 * Callees:
 *     WindowsDuplicateString_0 @ 0x1800126B1 (WindowsDuplicateString_0.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

HSTRING __fastcall lambda_a388fb9f3e73d2f38daa8accb0e77ea0_::operator()_winrt::hstring_const___(
        __int64 a1,
        HSTRING a2,
        HSTRING *a3)
{
  HSTRING v3; // rcx
  HRESULT v5; // eax
  HSTRING newString; // [rsp+38h] [rbp+10h] BYREF

  newString = a2;
  v3 = *a3;
  newString = 0LL;
  v5 = WindowsDuplicateString_0(v3, &newString);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5);
  *(_QWORD *)a2 = newString;
  return a2;
}
