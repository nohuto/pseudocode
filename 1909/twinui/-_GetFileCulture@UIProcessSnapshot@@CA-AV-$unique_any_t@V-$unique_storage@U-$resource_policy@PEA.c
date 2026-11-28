/*
 * XREFs of ?_GetFileCulture@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBE@Z @ 0x180244358
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1802442D0 (std--_Func_impl_std--_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std_ea_1802442D0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x1802388FC (-IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?TryGetCultureFromLCID@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18023891C (-TryGetCultureFromLCID@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall UIProcessSnapshot::_GetFileCulture(HSTRING *a1, const void *a2)
{
  unsigned __int64 i; // rdi
  HSTRING *CultureFromLCID; // rax
  HSTRING *v5; // rsi
  LANGID UserDefaultUILanguage; // ax
  HSTRING *v7; // rax
  HSTRING *v8; // rdi
  HSTRING string[3]; // [rsp+28h] [rbp-18h] BYREF
  unsigned int puLen; // [rsp+70h] [rbp+30h] BYREF
  LPVOID lpBuffer; // [rsp+78h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  puLen = 0;
  *a1 = 0LL;
  if ( VerQueryValueW(a2, L"\\VarFileInfo\\Translation", &lpBuffer, &puLen) && puLen )
  {
    for ( i = 0LL; IsNullOrEmptyString(*a1) && i < (unsigned __int64)puLen >> 2; ++i )
    {
      CultureFromLCID = (HSTRING *)TryGetCultureFromLCID(string, *((unsigned __int16 *)lpBuffer + 2 * i));
      v5 = CultureFromLCID;
      if ( a1 != CultureFromLCID )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          a1,
          *CultureFromLCID);
        *v5 = 0LL;
      }
      if ( string[0] )
        WindowsDeleteString(string[0]);
    }
  }
  if ( IsNullOrEmptyString(*a1) )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v7 = (HSTRING *)TryGetCultureFromLCID(string, UserDefaultUILanguage);
    v8 = v7;
    if ( a1 != v7 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a1,
        *v7);
      *v8 = 0LL;
    }
    if ( string[0] )
      WindowsDeleteString(string[0]);
  }
  return a1;
}
