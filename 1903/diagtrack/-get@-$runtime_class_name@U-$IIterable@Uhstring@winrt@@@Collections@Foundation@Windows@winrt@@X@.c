/*
 * XREFs of ?get@?$runtime_class_name@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@winrt@@X@impl@winrt@@SA?AUhstring@3@XZ @ 0x180189214
 * Callers:
 *     ?GetRuntimeClassName@?$implements@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@winrt@@EEBA?AUhstring@2@XZ @ 0x1801826E0 (-GetRuntimeClassName@-$implements@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 *     ?NonDelegatingGetRuntimeClassName@?$root_implements@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Unon_agile@3@Uno_weak_ref@3@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@IEAAHPEAPEAX@Z @ 0x180182920 (-NonDelegatingGetRuntimeClassName@-$root_implements@U-$scoped_input_iterable@Uhstring@winrt@@V-$.c)
 * Callees:
 *     WINRT_WindowsCreateString @ 0x180012639 (WINRT_WindowsCreateString.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

HSTRING *__fastcall winrt::impl::runtime_class_name<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>,void>::get(
        HSTRING *a1)
{
  HRESULT v2; // eax
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = 0LL;
  v2 = WINRT_WindowsCreateString(L"Windows.Foundation.Collections.IIterable`1<String>", 0x32u, &string);
  if ( v2 < 0 )
    winrt::throw_hresult(v2);
  *a1 = string;
  return a1;
}
