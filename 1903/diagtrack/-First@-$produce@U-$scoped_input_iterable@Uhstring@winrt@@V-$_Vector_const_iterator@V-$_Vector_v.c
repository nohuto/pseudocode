/*
 * XREFs of ?First@?$produce@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@U?$IIterable@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x180182310
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x18017D03C (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 *     ??0iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAA@QEAU?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@2@@Z @ 0x18017D070 (--0iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iterator@V.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::Windows::Foundation::Collections::IIterable<winrt::hstring>>::First(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdi
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  __int64 result; // rax
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0LL;
  *a2 = 0LL;
  v4 = a1 + 8;
  if ( !a1 )
    v4 = 24LL;
  try
  {
    if ( *(_BYTE *)v4 )
    {
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    if ( ((a1 - 16) & -(__int64)(a1 != 0)) == 0xFFFFFFFFFFFFFFE7uLL )
      v5 = 0LL;
    else
      v5 = (a1 - 16) & -(__int64)(a1 != 0);
    v6 = operator new(0x30uLL);
    v7 = winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::iterator(
           v6,
           v5);
    if ( v7 )
      v3 = v7 + 2;
    *a2 = v3;
    result = 0LL;
  }
  catch ( ... )
  {
    winrt::to_hresult();
  }
  return result;
}
