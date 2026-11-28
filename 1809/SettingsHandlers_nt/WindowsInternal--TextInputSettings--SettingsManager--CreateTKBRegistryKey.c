/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey @ 0x18007CA30
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18007EEE4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18007F0B0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18007F370 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_EXPLICIT_ACCESS_W@@XZ @ 0x18003EE7C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-L.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess @ 0x18007CEE0 (WindowsInternal--TextInputSettings--SettingsManager--EnsureAccess.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180108418 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18010843C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1801084F0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180108554 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateTKBRegistryKey(
        LPCWSTR lpSubKey,
        HKEY *a2)
{
  unsigned __int32 LastError; // esi
  PSID *v4; // rax
  PSECURITY_DESCRIPTOR *v5; // rbx
  void **v6; // rax
  ACL *v7; // rbx
  PSID v8; // rdi
  void **v9; // rax
  PACL v10; // rcx
  PSID *pSid; // rax
  PSID *v12; // rax
  HKEY v13; // rcx
  PSID v15; // rsi
  PSID v16; // rdi
  DWORD v17; // ebx
  DWORD v18; // edi
  ACL *v19; // rax
  ACL *v20; // rbx
  DWORD v21; // eax
  PSID pSid1; // [rsp+60h] [rbp-9h] BYREF
  PSID v23; // [rsp+68h] [rbp-1h] BYREF
  PACL pDacl; // [rsp+70h] [rbp+7h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v26[8]; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwDisposition; // [rsp+D8h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+E0h] [rbp+77h] BYREF
  PSID v30; // [rsp+E8h] [rbp+7Fh] BYREF

  *a2 = 0LL;
  hKey = 0LL;
  dwDisposition = 0;
  LastError = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, &dwDisposition);
  if ( LastError )
    goto LABEL_21;
  pSid1 = 0LL;
  v4 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&pSid1);
  if ( !ConvertStringSidToSidW(
          L"S-1-15-3-1024-1065365936-1281604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681",
          v4) )
  {
    LastError = GetLastError();
LABEL_20:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSid1);
LABEL_21:
    v13 = hKey;
    goto LABEL_22;
  }
  if ( dwDisposition != 1 )
  {
    hMem = 0LL;
    v26[0] = 0LL;
    v5 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(v26);
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>>::operator&(&hMem);
    LastError = GetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, (PACL *)v6, 0LL, v5);
    if ( LastError )
    {
LABEL_15:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(v26);
      if ( hMem )
        LocalFree(hMem);
      goto LABEL_20;
    }
    v7 = (ACL *)hMem;
    v8 = pSid1;
    pDacl = 0LL;
    v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>>::operator&((void **)&pDacl);
    if ( (int)WindowsInternal::TextInputSettings::SettingsManager::EnsureAccess(v8, v7, (PACL *)v9) < 0 )
    {
      LastError = 12;
LABEL_10:
      v10 = pDacl;
      goto LABEL_13;
    }
    v10 = pDacl;
    if ( pDacl )
    {
      LastError = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, pDacl, 0LL);
      if ( LastError )
        goto LABEL_10;
      v10 = pDacl;
    }
    *a2 = hKey;
    hKey = 0LL;
LABEL_13:
    if ( v10 )
      LocalFree(v10);
    goto LABEL_15;
  }
  v30 = 0LL;
  v23 = 0LL;
  pSid = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&v30);
  if ( !AllocateAndInitializeSid(&stru_1803DEE7C, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, pSid)
    || (v12 = (PSID *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&(&v23),
        !AllocateAndInitializeSid(&stru_1803DEE74, 6u, 0x54u, 0, 0, 0, 0, 0, 0, 0, v12)) )
  {
    LastError = GetLastError();
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v30);
    goto LABEL_20;
  }
  v15 = v23;
  v16 = pSid1;
  v17 = 2 * GetLengthSid(v30) + 40;
  LODWORD(v16) = GetLengthSid(v16) + v17;
  v18 = GetLengthSid(v15) + (_DWORD)v16;
  v19 = (ACL *)LocalAlloc(0x40u, v18);
  v20 = v19;
  if ( v19 )
  {
    if ( InitializeAcl(v19, v18, 2u)
      && AddAccessAllowedAceEx(v20, 2u, 0xAu, 0x80000000, v30)
      && AddAccessAllowedAceEx(v20, 2u, 0, 0x20019u, v30)
      && AddAccessAllowedAceEx(v20, 2u, 0, 0x20019u, v23)
      && AddAccessAllowedAceEx(v20, 2u, 0, 0x20019u, pSid1) )
    {
      v21 = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v20, 0LL);
    }
    else
    {
      v21 = GetLastError();
    }
    LastError = v21;
    LocalFree(v20);
  }
  else
  {
    LastError = 14;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&v30);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(&pSid1);
  if ( LastError )
    goto LABEL_21;
  v13 = 0LL;
  *a2 = hKey;
  hKey = 0LL;
LABEL_22:
  if ( v13 )
  {
    RegCloseKey(v13);
    RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
  }
  return LastError;
}
