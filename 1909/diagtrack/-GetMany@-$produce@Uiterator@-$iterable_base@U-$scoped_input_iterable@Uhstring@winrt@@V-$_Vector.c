/*
 * XREFs of ?GetMany@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAXPEAI@Z @ 0x1801821A0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000CA70 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x18017CC3C (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 *     ?GetMany@iterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@QEAAIU?$array_view@Uhstring@winrt@@@3@@Z @ 0x18018226C (-GetMany@iterator@-$iterable_base@U-$scoped_input_iterable@Uhstring@winrt@@V-$_Vector_const_iter.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::GetMany(
        __int64 a1,
        int a2,
        _QWORD *a3,
        _DWORD *a4)
{
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  _BYTE pExceptionObject[40]; // [rsp+40h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = a1 - 16;
  if ( !a1 )
    v5 = -16LL;
  v6 = a1 + 8;
  if ( !a1 )
    v6 = 24LL;
  try
  {
    if ( *(_BYTE *)(*(_QWORD *)v6 + 24LL) )
    {
      winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call);
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    v8 = a3;
    v9 = a2;
    *a4 = winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator::GetMany(
            v5 & -(__int64)(a1 != 0),
            &v8);
    result = 0LL;
  }
  catch ( ... )
  {
    winrt::to_hresult();
  }
  return result;
}
