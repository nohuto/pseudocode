/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180040E00
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180040990 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180040CD0 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18000E4E4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180039E58 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-DestroyPrivateObjectSecu.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x1800416C0 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CF3CC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CF3F0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x1800E5870 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800E5870.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  HKEY *v2; // rax
  LSTATUS v3; // eax
  const char *v4; // r9
  __int64 CurrentUserSid; // r8
  void *v6; // rax
  const WCHAR *v7; // rbx
  void **v8; // rax
  const char *v9; // r9
  HKEY *v10; // rax
  unsigned __int32 v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-E8h]
  DWORD dwDisposition; // [rsp+50h] [rbp-B8h] BYREF
  void *v19; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v21; // [rsp+68h] [rbp-A0h] BYREF
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+70h] [rbp-98h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h]
  LPCWSTR StringSecurityDescriptor[4]; // [rsp+98h] [rbp-70h] BYREF
  void *v26[4]; // [rsp+B8h] [rbp-50h] BYREF
  void *v27[4]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v24 = -2LL;
  v21 = 0LL;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&v21);
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, v2);
  try
  {
    if ( v3 )
    {
      CurrentUserSid = SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(v27);
      v6 = (void *)std::operator+<unsigned short>(
                     v26,
                     L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806600-2575725"
                      "278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;",
                     CurrentUserSid);
      std::operator+<unsigned short>((__int64)StringSecurityDescriptor, v6, L")");
      std::wstring::~wstring(v26);
      std::wstring::~wstring(v27);
      v19 = 0LL;
      v7 = (const WCHAR *)StringSecurityDescriptor;
      if ( StringSecurityDescriptor[3] >= (LPCWSTR)8 )
        v7 = StringSecurityDescriptor[0];
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::DestroyPrivateObjectSecurity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&v19);
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v7, 1u, v8, 0LL) )
      {
        *(&SecurityAttributes.nLength + 1) = 0;
        *(&SecurityAttributes.bInheritHandle + 1) = 0;
        SecurityAttributes.nLength = 24;
        SecurityAttributes.lpSecurityDescriptor = v19;
        SecurityAttributes.bInheritHandle = 0;
        dwDisposition = 0;
        hKey = 0LL;
        v10 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)&hKey);
        v11 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                lpSubKey,
                0,
                0LL,
                0,
                0x20006u,
                &SecurityAttributes,
                v10,
                &dwDisposition);
        v12 = retaddr;
        if ( !v11 )
        {
          if ( hKey )
            RegCloseKey(hKey);
          if ( v19 )
          {
            ObjectDescriptor = v19;
            DestroyPrivateObjectSecurity(&ObjectDescriptor);
          }
          std::wstring::~wstring((void **)StringSecurityDescriptor);
          goto LABEL_12;
        }
      }
      else
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x5FE,
          (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v9);
      }
      wil::details::in1diag3::_Throw_Win32(
        v12,
        (void *)0x607,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v11,
        phkResult);
      __debugbreak();
      SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists_::_1_::dtor_0(v14, v13, v15, v16);
      return;
    }
LABEL_12:
    if ( v21 )
      RegCloseKey(v21);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x60A,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v4);
  }
}
