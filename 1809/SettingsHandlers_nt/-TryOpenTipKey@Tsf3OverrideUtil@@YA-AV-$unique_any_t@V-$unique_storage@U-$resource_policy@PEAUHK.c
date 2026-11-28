/*
 * XREFs of ?TryOpenTipKey@Tsf3OverrideUtil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBGW4RequiredAccess@1@@Z @ 0x180054BF0
 * Callers:
 *     ?SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z @ 0x180054A90 (-SetTsf3OverrideEnabled@Tsf3OverrideUtil@@YAX_NPEBG1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

_QWORD *__fastcall Tsf3OverrideUtil::TryOpenTipKey(_QWORD *a1, unsigned int a2)
{
  int v3; // eax
  HKEY *v4; // rax
  unsigned __int32 v5; // eax
  __int64 v6; // rdx
  HKEY v7; // rbx
  HKEY *v8; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-138h]
  HKEY hKey[2]; // [rsp+30h] [rbp-128h] BYREF
  WCHAR SubKey[128]; // [rsp+40h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  *a1 = 0LL;
  phkResult = a2;
  v3 = StringCchPrintfW((wchar_t *)SubKey, 128LL, L"%s%s", L"SOFTWARE\\Microsoft\\CTF\\TIP\\");
  if ( v3 >= 0 )
  {
    hKey[0] = 0LL;
    v4 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
    v5 = RegOpenCurrentUser(0x20006u, v4);
    if ( v5 )
    {
      v6 = 354LL;
    }
    else
    {
      v7 = hKey[0];
      v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(a1);
      v5 = RegOpenKeyExW(v7, SubKey, 0, 0x20006u, v8);
      if ( !v5 )
      {
LABEL_8:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hKey);
        return a1;
      }
      v6 = 356LL;
    }
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
      (const char *)v5,
      phkResult);
    goto LABEL_8;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    351LL,
    (__int64)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
    (const char *)(unsigned int)v3);
  return a1;
}
