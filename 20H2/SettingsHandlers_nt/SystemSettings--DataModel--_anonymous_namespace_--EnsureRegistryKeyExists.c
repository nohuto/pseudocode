/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180077D64
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180078040 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800780C0 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x180033950 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003DED8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B3D0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18004B3FC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z @ 0x18006C210 (-DestroyPrivateObjectSecurity@details@wil@@YAXPEAX@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x180077C5C (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  LSTATUS v2; // eax
  const char *v3; // r9
  void **CurrentUserSid; // rax
  __int64 v5; // rdx
  const void **v6; // rax
  _QWORD *v7; // rax
  const WCHAR *v8; // rcx
  const char *v9; // r9
  unsigned __int32 v10; // eax
  void *v11; // rdx
  wil::details::in1diag3 *v12; // rcx
  DWORD dwDisposition; // [rsp+50h] [rbp-B8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-A0h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-98h] BYREF
  __int64 v18; // [rsp+88h] [rbp-80h]
  void *v19[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v21; // [rsp+A8h] [rbp-60h]
  LPCWSTR StringSecurityDescriptor[3]; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+C8h] [rbp-40h]
  void *v24[3]; // [rsp+D0h] [rbp-38h] BYREF
  unsigned __int64 v25; // [rsp+E8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v18 = -2LL;
  phkResult = 0LL;
  v2 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, &phkResult);
  try
  {
    if ( v2 )
    {
      CurrentUserSid = SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(v24);
      v6 = std::wstring::insert(
             (const void **)CurrentUserSid,
             v5,
             (char *)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806600-2575725"
                      "278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;");
      v21 = 7LL;
      v20 = 0LL;
      LOWORD(v19[0]) = 0;
      std::wstring::_Assign_rv(v19, v6);
      v7 = (_QWORD *)std::wstring::append(v19, L")");
      v23 = 7LL;
      StringSecurityDescriptor[2] = 0LL;
      LOWORD(StringSecurityDescriptor[0]) = 0;
      std::wstring::_Assign_rv(StringSecurityDescriptor, v7);
      if ( v21 >= 8 )
        operator delete(v19[0]);
      v21 = 7LL;
      v20 = 0LL;
      LOWORD(v19[0]) = 0;
      if ( v25 >= 8 )
        operator delete(v24[0]);
      v25 = 7LL;
      v24[2] = 0LL;
      LOWORD(v24[0]) = 0;
      SecurityDescriptor = 0LL;
      v8 = (const WCHAR *)StringSecurityDescriptor;
      if ( v23 >= 8 )
        v8 = StringSecurityDescriptor[0];
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v8, 1u, &SecurityDescriptor, 0LL) )
      {
        *(_QWORD *)&SecurityAttributes.nLength = 24LL;
        *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
        SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
        dwDisposition = 0;
        hKey = 0LL;
        v10 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                lpSubKey,
                0,
                0LL,
                0,
                0x20006u,
                &SecurityAttributes,
                &hKey,
                &dwDisposition);
        v12 = retaddr;
        if ( !v10 )
        {
          if ( hKey )
            RegCloseKey(hKey);
          if ( SecurityDescriptor )
            wil::details::DestroyPrivateObjectSecurity((wil::details *)SecurityDescriptor, v11);
          if ( v23 >= 8 )
            operator delete((void *)StringSecurityDescriptor[0]);
          goto LABEL_17;
        }
      }
      else
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x5E4,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v9);
      }
      wil::details::in1diag3::_Throw_Win32(
        v12,
        (void *)0x5ED,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v10);
      __debugbreak();
      JUMPOUT(0x180078035LL);
    }
LABEL_17:
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5F0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      v3);
  }
}
