/*
 * XREFs of ?_GetFileVersionInfo@UIProcessSnapshot@@CA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEBG@Z @ 0x180245874
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802454B0 (std--_Func_impl_std--_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std_ea_1802454B0.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180245540 (std--_Func_impl_std--_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std_ea_180245540.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800AFB18 (--_U@YAPEAX_K@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::unique_ptr<unsigned char [0]> *__fastcall UIProcessSnapshot::_GetFileVersionInfo(
        std::unique_ptr<unsigned char [0]> *result,
        const wchar_t *fileName)
{
  DWORD FileVersionInfoSizeW; // edi
  unsigned __int8 *v5; // rsi
  const char *v6; // r9
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int unused; // [rsp+60h] [rbp+18h] BYREF

  FileVersionInfoSizeW = GetFileVersionInfoSizeW(fileName, &unused);
  result->_Myptr = 0LL;
  if ( FileVersionInfoSizeW )
  {
    v5 = (unsigned __int8 *)operator new[](FileVersionInfoSizeW);
    if ( v5 != result->_Myptr )
    {
      operator delete[](result->_Myptr);
      result->_Myptr = v5;
    }
    if ( !GetFileVersionInfoW(fileName, 0, FileVersionInfoSizeW, result->_Myptr) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        0xBCu,
        "shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
        v6);
      __debugbreak();
    }
  }
  return result;
}
