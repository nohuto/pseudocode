/*
 * XREFs of ?CreateAccessibilityKeyWithSecurityDescriptor@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x18003A204
 * Callers:
 *     ?_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ @ 0x1800E2338 (-_RetrieveActiveCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??$?RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z @ 0x180039094 (--$-RG@cotaskmem_secure_deleter@wil@@QEBAXPEAG@Z.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180039794 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180039E58 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-DestroyPrivateObjectSecu.c)
 *     ?reset@?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKEN_USER@@@Z @ 0x18003C4FC (-reset@-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAAXPEAU_TOKE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::CreateAccessibilityKeyWithSecurityDescriptor(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  int token_information; // eax
  unsigned int v2; // ebx
  BOOL v3; // ebx
  IMalloc *v4; // rcx
  void *v5; // rdx
  int v6; // eax
  IMalloc *v7; // rcx
  void **v8; // rax
  HKEY *phkResult; // rax
  LSTATUS v10; // eax
  signed int LastError; // eax
  void *v12; // rdx
  DWORD dwOptions; // [rsp+20h] [rbp-E0h]
  void *v15; // [rsp+50h] [rbp-B0h] BYREF
  void *v16; // [rsp+58h] [rbp-A8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-A0h] BYREF
  DWORD dwDisposition; // [rsp+78h] [rbp-88h] BYREF
  PSID *v19; // [rsp+80h] [rbp-80h] BYREF
  PSECURITY_DESCRIPTOR ObjectDescriptor; // [rsp+88h] [rbp-78h] BYREF
  HKEY hKey[2]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR StringSecurityDescriptor[512]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+3B8h]

  v19 = 0LL;
  token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>((__int64)&v19, -4LL);
  v2 = token_information;
  if ( token_information < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x26C,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)token_information,
      dwOptions);
    goto LABEL_22;
  }
  v16 = 0LL;
  *(_QWORD *)&SecurityAttributes.nLength = &v16;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  LOBYTE(SecurityAttributes.bInheritHandle) = 1;
  v3 = ConvertSidToStringSidW(*v19, (LPWSTR *)&SecurityAttributes.lpSecurityDescriptor);
  if ( LOBYTE(SecurityAttributes.bInheritHandle) )
  {
    v4 = *(IMalloc **)&SecurityAttributes.nLength;
    v5 = **(void ***)&SecurityAttributes.nLength;
    **(_QWORD **)&SecurityAttributes.nLength = SecurityAttributes.lpSecurityDescriptor;
    if ( v5 )
      wil::cotaskmem_secure_deleter::operator()<unsigned short>(v4, v5);
  }
  if ( !v3 )
    goto LABEL_18;
  memset_0(StringSecurityDescriptor, 0, sizeof(StringSecurityDescriptor));
  v6 = StringCchPrintfW(
         (wchar_t *)StringSecurityDescriptor,
         512LL,
         L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KR;;;AC)(A;OICI;KR;;;S-1-15-3-1024-1065365936-1281604"
          "716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681)(A;OICI;KA;;;%ls)",
         v16);
  v2 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::DestroyPrivateObjectSecurity(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&v15);
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(StringSecurityDescriptor, 1u, v8, 0LL) )
    {
      *(_QWORD *)&SecurityAttributes.nLength = 24LL;
      *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
      SecurityAttributes.lpSecurityDescriptor = v15;
      hKey[0] = 0LL;
      dwDisposition = 0;
      phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
      v10 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Accessibility",
              0,
              0LL,
              0,
              0x20006u,
              &SecurityAttributes,
              phkResult,
              &dwDisposition);
      v2 = v10;
      if ( v10 > 0 )
        v2 = (unsigned __int16)v10 | 0x80070000;
      v7 = (IMalloc *)hKey[0];
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      if ( v15 )
      {
        ObjectDescriptor = v15;
        DestroyPrivateObjectSecurity(&ObjectDescriptor);
      }
      goto LABEL_20;
    }
    if ( v15 )
    {
      ObjectDescriptor = v15;
      DestroyPrivateObjectSecurity(&ObjectDescriptor);
    }
LABEL_18:
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x278,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
    (const char *)(unsigned int)v6,
    dwOptions);
LABEL_20:
  v12 = v16;
  v16 = 0LL;
  if ( v12 )
    wil::cotaskmem_secure_deleter::operator()<unsigned short>(v7, v12);
LABEL_22:
  wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::reset(&v19, 0LL);
  return v2;
}
