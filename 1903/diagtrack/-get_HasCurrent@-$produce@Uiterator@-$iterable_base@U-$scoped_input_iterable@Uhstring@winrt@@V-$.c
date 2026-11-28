/*
 * XREFs of ?get_HasCurrent@?$produce@Uiterator@?$iterable_base@U?$scoped_input_iterable@Uhstring@winrt@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@@impl@winrt@@Uhstring@3@Uno_collection_version@23@@winrt@@U?$IIterator@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEA_N@Z @ 0x180189380
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000C870 (_CxxThrowException_0.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@@Z @ 0x18017D03C (--0hresult_error@winrt@@QEAA@Uhresult@1@@Z.c)
 */

__int64 __fastcall winrt::impl::produce<winrt::iterable_base<winrt::impl::scoped_input_iterable<winrt::hstring,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<winrt::hstring>>>>,winrt::hstring,winrt::impl::no_collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::hstring>>::get_HasCurrent(
        __int64 a1,
        bool *a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  _BYTE pExceptionObject[32]; // [rsp+28h] [rbp-20h] BYREF

  v2 = a1 - 16;
  if ( !a1 )
    v2 = -16LL;
  v3 = a1 + 8;
  if ( !a1 )
    v3 = 24LL;
  if ( *(_BYTE *)(*(_QWORD *)v3 + 24LL) )
  {
    winrt::hresult_error::hresult_error((__int64)pExceptionObject, winrt::impl::error_illegal_method_call);
    try
    {
      throw (winrt::hresult_illegal_method_call *)pExceptionObject;
    }
    catch ( ... )
    {
      winrt::to_hresult();
    }
  }
  *a2 = *(_QWORD *)((v2 & -(__int64)(a1 != 0)) + 0x20) != *(_QWORD *)((v2 & -(__int64)(a1 != 0)) + 0x28);
  return 0LL;
}
