/*
 * XREFs of ?IsTsf3OverrideEnabledByGroupPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG0@Z @ 0x180051B58
 * Callers:
 *     ?IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA?AW4PolicyStatus@1@PEBG@Z @ 0x180051C64 (-IsTsf3OverrideEnabledByPolicy@Tsf3OverrideUtil@@YA-AW4PolicyStatus@1@PEBG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18009E6E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B2B08 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1801084D0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

__int64 __fastcall Tsf3OverrideUtil::IsTsf3OverrideEnabledByGroupPolicy(const WCHAR *a1, const WCHAR *a2)
{
  unsigned int v3; // edi
  HKEY *v5; // rax
  unsigned __int32 v6; // eax
  HKEY v7; // rbx
  HKEY *v8; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-30h]
  BYTE Data[8]; // [rsp+30h] [rbp-20h] BYREF
  HKEY v12; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD cbData; // [rsp+80h] [rbp+30h] BYREF
  DWORD Type; // [rsp+88h] [rbp+38h] BYREF

  v3 = 0;
  hKey[0] = 0LL;
  v5 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(hKey);
  v6 = RegOpenCurrentUser(0x20019u, v5);
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0xA6,
      (unsigned int)"internal\\onecore\\priv_sdk\\inc\\textinput\\Tsf3OverrideUtil.h",
      (const char *)v6,
      phkResult);
  }
  else
  {
    v7 = hKey[0];
    v12 = 0LL;
    v8 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&v12);
    if ( !RegOpenKeyExW(v7, a1, 0, 0x20019u, v8) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v12, a2, 0LL, &Type, Data, &cbData) && Type == 4 )
        v3 = (*(_DWORD *)Data != 0) + 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v12);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(hKey);
  return v3;
}
