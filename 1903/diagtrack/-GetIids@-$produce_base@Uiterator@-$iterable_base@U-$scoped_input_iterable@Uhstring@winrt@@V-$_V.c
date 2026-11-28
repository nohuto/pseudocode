/*
 * XREFs of ?GetIids@?$produce_base@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@X@impl@winrt@@UEAAHPEAIPEAPEAUguid@3@@Z @ 0x180182510
 * Callers:
 *     <none>
 * Callees:
 *     WINRT_CoTaskMemAlloc @ 0x180012326 (WINRT_CoTaskMemAlloc.c)
 *     ??$copy@PEB_KPEA_K@std@@YAPEA_KPEB_K0PEA_K@Z @ 0x18017C47C (--$copy@PEB_KPEA_K@std@@YAPEA_KPEB_K0PEA_K@Z.c)
 */

__int64 __fastcall winrt::impl::produce_base<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>,void>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  void *v4; // rax
  unsigned int v5; // ebx

  *a2 = 1;
  v4 = WINRT_CoTaskMemAlloc(0x10uLL);
  *a3 = v4;
  v5 = 0;
  if ( v4 )
    std::copy<unsigned __int64 const *,unsigned __int64 *>(
      &winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>>::value,
      (__int64)&winrt::impl::uncloaked_iids<winrt::impl::interface_list<winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>>::value,
      v4);
  else
    return (unsigned int)-2147024882;
  return v5;
}
