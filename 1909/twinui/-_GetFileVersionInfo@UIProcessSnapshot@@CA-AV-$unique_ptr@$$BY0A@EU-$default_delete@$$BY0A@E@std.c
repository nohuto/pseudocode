/*
 * XREFs of ?_GetFileVersionInfo@UIProcessSnapshot@@CA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@std@@PEBG@Z @ 0x180244604
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180244240 (std--_Func_impl_std--_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std_ea_180244240.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802442D0 (std--_Func_impl_std--_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std_ea_1802442D0.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x1800B19B8 (--_U@YAPEAX_K@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801919D4 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void **__fastcall UIProcessSnapshot::_GetFileVersionInfo(void **a1, const WCHAR *a2)
{
  DWORD FileVersionInfoSizeW; // edi
  void *v5; // rsi
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v9; // [rsp+60h] [rbp+18h] BYREF

  FileVersionInfoSizeW = GetFileVersionInfoSizeW(a2, &v9);
  *a1 = 0LL;
  if ( FileVersionInfoSizeW )
  {
    v5 = operator new[](FileVersionInfoSizeW);
    if ( v5 != *a1 )
    {
      operator delete[](*a1);
      *a1 = v5;
    }
    if ( !GetFileVersionInfoW(a2, 0, FileVersionInfoSizeW, *a1) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0xBC,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
        v6);
      __debugbreak();
    }
  }
  return a1;
}
