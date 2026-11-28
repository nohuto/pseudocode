/*
 * XREFs of ?_GetFileVersion@UIProcessSnapshot@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBE@Z @ 0x1802444A0
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std::allocator_std::_Func_class_wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::unique_any_t_wil::details::unique_storage_wil::details::resource_policy_HSTRING_____long_(__cdecl_)(HSTRING____)_&WindowsDeleteString_wistd::integral_constant_unsigned___int64_0__HSTRING_____HSTRING_____0_std::nullptr_t______std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180244240 (std--_Func_impl_std--_Callable_obj__lambda_8a223012b2fc52730b1d249ce8765623__0__std_ea_180244240.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180015150 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x18005B350 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180114C88 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x18024389C (--$make_unique_string@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPE.c)
 */

// Hidden C++ exception states: #wind=1
HSTRING *__fastcall UIProcessSnapshot::_GetFileVersion(HSTRING *a1, const void *a2)
{
  int v3; // eax
  HSTRING *v4; // rax
  HSTRING *v5; // rdi
  int v7; // [rsp+20h] [rbp-98h]
  int v8; // [rsp+28h] [rbp-90h]
  int v9; // [rsp+30h] [rbp-88h]
  unsigned int v10; // [rsp+44h] [rbp-74h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-70h] BYREF
  HSTRING string[3]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int16 v13[32]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  string[1] = (HSTRING)-2LL;
  string[2] = (HSTRING)a1;
  *a1 = 0LL;
  if ( VerQueryValueW(a2, L"\\", (LPVOID *)&v11, &v10) && v10 )
  {
    v9 = v11[6];
    v8 = v11[7];
    v7 = v11[4];
    v3 = StringCchPrintfW(v13, 0x1EuLL, (size_t *)L"%d.%d.%d.%d", v11[5], v7, v8, v9);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0xE0,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\uiprocesssnapshot.cpp",
        (const char *)(unsigned int)v3);
      __debugbreak();
    }
    v4 = wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
           string,
           (const WCHAR *)v13,
           -1LL);
    v5 = v4;
    if ( a1 != v4 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        a1,
        *v4);
      *v5 = 0LL;
    }
    if ( string[0] )
      WindowsDeleteString(string[0]);
  }
  return a1;
}
