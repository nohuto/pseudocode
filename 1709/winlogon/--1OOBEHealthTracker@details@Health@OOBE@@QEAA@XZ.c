/*
 * XREFs of ??1OOBEHealthTracker@details@Health@OOBE@@QEAA@XZ @ 0x14002C7F8
 * Callers:
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits__ @ 0x140037190 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits__.c)
 *     OOBE::Health::details::_dynamic_atexit_destructor_for__s_traits___0 @ 0x1400371A0 (OOBE--Health--details--_dynamic_atexit_destructor_for__s_traits___0.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1400494A0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x14005BA40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x14005BA7C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall OOBE::Health::details::OOBEHealthTracker::~OOBEHealthTracker(BYTE *lpData)
{
  LSTATUS v2; // eax
  bool v3; // sf
  int LastError; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  signed int v7; // ebx
  unsigned __int32 v8; // eax
  unsigned int v9; // r8d
  HKEY v10; // rcx
  LSTATUS v11; // eax
  bool v12; // sf
  int v13; // eax
  void *v14; // rdx
  unsigned int v15; // r8d
  signed int v16; // ebx
  unsigned __int32 v17; // eax
  unsigned int v18; // r8d
  HKEY v19; // rcx
  LSTATUS v20; // eax
  bool v21; // sf
  int v22; // eax
  void *v23; // rdx
  unsigned int v24; // r8d
  signed int v25; // ebx
  unsigned __int32 v26; // eax
  unsigned int v27; // r8d
  HKEY v28; // rcx
  int phkResult; // [rsp+20h] [rbp-50h]
  unsigned int phkResulta; // [rsp+20h] [rbp-50h]
  int phkResultb; // [rsp+20h] [rbp-50h]
  unsigned int phkResultc; // [rsp+20h] [rbp-50h]
  int phkResultd; // [rsp+20h] [rbp-50h]
  unsigned int phkResulte; // [rsp+20h] [rbp-50h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  HKEY hKey; // [rsp+B0h] [rbp+40h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B8h] [rbp+48h] BYREF

  if ( lpData[193] && lpData[192] )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v2 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
           0,
           0xF003Fu,
           &hKey);
    v3 = v2 < 0;
    if ( v2 > 0 )
      v3 = 1;
    if ( !v3 )
      goto LABEL_18;
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
    {
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.bInheritHandle = 0;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      LastError = RegCreateKeyExW(
                    HKEY_LOCAL_MACHINE,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
                    0,
                    0LL,
                    0,
                    0xF003Fu,
                    &SecurityAttributes,
                    &hKey,
                    0LL);
    }
    else
    {
      LastError = GetLastError();
    }
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    if ( SecurityDescriptor )
      LocalFree(SecurityDescriptor);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, v5, v6, (const char *)(unsigned int)v7, phkResult);
    }
    else
    {
LABEL_18:
      v8 = RegSetValueExW(hKey, L"Health", 0, 3u, lpData, 0xA0u);
      if ( v8 )
        wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v9, (const char *)v8, phkResulta);
    }
    v10 = hKey;
    lpData[192] = 0;
    if ( v10 )
      RegCloseKey(v10);
  }
  if ( lpData[195] && lpData[194] )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v11 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
            0,
            0xF003Fu,
            &hKey);
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
      goto LABEL_35;
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
    {
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.bInheritHandle = 0;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v13 = RegCreateKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
              0,
              0LL,
              0,
              0xF003Fu,
              &SecurityAttributes,
              &hKey,
              0LL);
    }
    else
    {
      v13 = GetLastError();
    }
    v16 = v13;
    if ( v13 > 0 )
      v16 = (unsigned __int16)v13 | 0x80070000;
    if ( SecurityDescriptor )
      LocalFree(SecurityDescriptor);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, v14, v15, (const char *)(unsigned int)v16, phkResultb);
    }
    else
    {
LABEL_35:
      v17 = RegSetValueExW(hKey, L"Census", 0, 3u, lpData + 160, 0xFu);
      if ( v17 )
        wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v18, (const char *)v17, phkResultc);
    }
    v19 = hKey;
    lpData[194] = 0;
    if ( v19 )
      RegCloseKey(v19);
  }
  if ( lpData[197] && lpData[196] )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v20 = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
            0,
            0xF003Fu,
            &hKey);
    v21 = v20 < 0;
    if ( v20 > 0 )
      v21 = 1;
    if ( !v21 )
      goto LABEL_52;
    SecurityDescriptor = 0LL;
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(L"D:(A;CI;GA;;;AU)", 1u, &SecurityDescriptor, 0LL) )
    {
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.bInheritHandle = 0;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        &hKey,
        0LL);
      v22 = RegCreateKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health",
              0,
              0LL,
              0,
              0xF003Fu,
              &SecurityAttributes,
              &hKey,
              0LL);
    }
    else
    {
      v22 = GetLastError();
    }
    v25 = v22;
    if ( v22 > 0 )
      v25 = (unsigned __int16)v22 | 0x80070000;
    if ( SecurityDescriptor )
      LocalFree(SecurityDescriptor);
    if ( v25 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(retaddr, v23, v24, (const char *)(unsigned int)v25, phkResultd);
    }
    else
    {
LABEL_52:
      v26 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, lpData + 176, 0xCu);
      if ( v26 )
        wil::details::in1diag3::_Log_Win32(retaddr, (void *)0x3E1, v27, (const char *)v26, phkResulte);
    }
    v28 = hKey;
    lpData[196] = 0;
    if ( v28 )
      RegCloseKey(v28);
  }
}
