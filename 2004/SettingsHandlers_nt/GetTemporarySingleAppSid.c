/*
 * XREFs of GetTemporarySingleAppSid @ 0x180232D14
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167260 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801692B0 (-GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180169D00 (-GetProperty@CLockdownUserSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800622BC (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067B08 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180068080 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18015F5E4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023ABE8 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall GetTemporarySingleAppSid(__int64 a1)
{
  int v2; // eax
  int v3; // ebx
  LSTATUS v4; // esi
  __int64 v5; // rdx
  LSTATUS v6; // eax
  unsigned __int64 v7; // rax
  unsigned __int16 *v8; // rax
  unsigned __int32 v9; // eax
  HKEY *p_hKey; // [rsp+38h] [rbp-18h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-10h] BYREF
  char v13; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  DWORD cbData; // [rsp+78h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v17; // [rsp+88h] [rbp+38h]

  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, 0LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF9,
      (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v3;
  }
  StringCchCopyNW(*(char **)a1, 1LL, (char *)&pszDefault, 0LL);
  *(_QWORD *)(a1 + 8) = 0LL;
  hKey = 0LL;
  p_hKey = &hKey;
  phkResult = 0LL;
  v13 = 1;
  v4 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\AssignedAccessSettingsPage",
         0,
         0x20019u,
         &phkResult);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
  if ( v4 == 2 )
    goto LABEL_13;
  v3 = (unsigned __int16)v4 | 0x80070000;
  if ( v4 <= 0 )
    v3 = v4;
  if ( v3 >= 0 )
  {
    cbData = 0;
    v6 = RegQueryValueExW(hKey, L"TemporaryUserSid", 0LL, 0LL, 0LL, &cbData);
    if ( v6 != 2 )
    {
      v3 = (unsigned __int16)v6 | 0x80070000;
      if ( v6 <= 0 )
        v3 = v6;
      if ( v3 < 0 )
      {
        v5 = 262LL;
        goto LABEL_18;
      }
      if ( cbData )
      {
        v7 = 2 * ((unsigned __int64)cbData >> 1);
        if ( !is_mul_ok((unsigned __int64)cbData >> 1, 2uLL) )
          v7 = -1LL;
        v8 = (unsigned __int16 *)operator new[](v7, (const struct std::nothrow_t *)&std::nothrow);
        v17 = v8;
        if ( v8 )
        {
          v9 = RegQueryValueExW(hKey, L"TemporaryUserSid", 0LL, 0LL, (LPBYTE)v8, &cbData);
          if ( v9 )
          {
            v3 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x112,
                   (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
                   (const char *)v9);
          }
          else
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              a1,
              v17,
              0xFFFFFFFFFFFFFFFFuLL);
            v3 = 0;
          }
          operator delete(v17);
          goto LABEL_23;
        }
        v3 = -2147024882;
        v5 = 268LL;
        goto LABEL_18;
      }
    }
LABEL_13:
    v3 = 0;
    goto LABEL_23;
  }
  v5 = 256LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"onecoreuap\\base\\embedded\\sys\\lockdown\\config\\lib\\assignedaccessconfig.cpp",
    (const char *)(unsigned int)v3);
LABEL_23:
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
