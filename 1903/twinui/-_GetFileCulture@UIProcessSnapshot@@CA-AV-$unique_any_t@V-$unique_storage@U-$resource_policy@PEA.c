/*
 * XREFs of ?_GetFileCulture@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBE@Z @ 0x1802455C8
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180245540 (std--_Func_impl_std--_Callable_obj__lambda_c06c9b786e2e3c2aeec6bf19deb9714c__0__std_ea_180245540.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180012EC0 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z @ 0x180239C6C (-IsNullOrEmptyString@@YA_NPEAUHSTRING__@@@Z.c)
 *     ?TryGetCultureFromLCID@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180239C8C (-TryGetCultureFromLCID@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@.c)
 */

// Hidden C++ exception states: #wind=1
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *__fastcall UIProcessSnapshot::_GetFileCulture(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *result,
        const unsigned __int8 *versionInfo)
{
  unsigned __int64 i; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *CultureFromLCID; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v5; // rsi
  LANGID UserDefaultUILanguage; // ax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v7; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > *v8; // rdi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (__cdecl*)(HSTRING__ *),&WindowsDeleteString,wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t> > > resulta; // [rsp+28h] [rbp-18h] BYREF
  __int64 v11; // [rsp+30h] [rbp-10h]
  unsigned int size; // [rsp+70h] [rbp+30h] BYREF
  UIProcessSnapshot::_GetFileCulture::__l2::LANGANDCODEPAGE *translations; // [rsp+78h] [rbp+38h] BYREF

  v11 = -2LL;
  size = 0;
  result->m_ptr = 0LL;
  if ( VerQueryValueW(versionInfo, L"\\VarFileInfo\\Translation", (LPVOID *)&translations, &size) && size )
  {
    for ( i = 0LL; IsNullOrEmptyString(result->m_ptr) && i < (unsigned __int64)size >> 2; ++i )
    {
      CultureFromLCID = TryGetCultureFromLCID(&resulta, translations[i].languageId);
      v5 = CultureFromLCID;
      if ( result != CultureFromLCID )
      {
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          result,
          CultureFromLCID->m_ptr);
        v5->m_ptr = 0LL;
      }
      if ( resulta.m_ptr )
        WindowsDeleteString(resulta.m_ptr);
    }
  }
  if ( IsNullOrEmptyString(result->m_ptr) )
  {
    UserDefaultUILanguage = GetUserDefaultUILanguage();
    v7 = TryGetCultureFromLCID(&resulta, UserDefaultUILanguage);
    v8 = v7;
    if ( result != v7 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        result,
        v7->m_ptr);
      v8->m_ptr = 0LL;
    }
    if ( resulta.m_ptr )
      WindowsDeleteString(resulta.m_ptr);
  }
  return result;
}
