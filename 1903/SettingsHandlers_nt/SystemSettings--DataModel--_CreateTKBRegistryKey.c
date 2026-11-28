/*
 * XREFs of SystemSettings::DataModel::_CreateTKBRegistryKey @ 0x1800512DC
 * Callers:
 *     SystemSettings::DataModel::__SetValue @ 0x180051AB8 (SystemSettings--DataModel--__SetValue.c)
 * Callees:
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAU_EXPLICIT_ACCESS_W@@XZ @ 0x18003F648 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_EXPLICIT_ACCESS_W@@P6APEAXPEAX@Z$1-L.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?FreeSid@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004FEFC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-FreeSid@@YAPEAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18004FF58 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     SystemSettings::DataModel::EnsureAccess @ 0x18005020C (SystemSettings--DataModel--EnsureAccess.c)
 */

__int64 __fastcall SystemSettings::DataModel::_CreateTKBRegistryKey(LPCWSTR lpSubKey, HKEY *a2)
{
  unsigned __int32 LastError; // edi
  void **v4; // rax
  PSECURITY_DESCRIPTOR *v5; // rax
  PSID v6; // rbx
  void **v7; // rax
  ULONG v8; // r8d
  __int64 v9; // r9
  PACL v10; // rcx
  void **pSid; // rax
  void **v12; // rax
  PSID v13; // rsi
  PSID v14; // rdi
  DWORD v15; // ebx
  DWORD v16; // edi
  ACL *v17; // rax
  ACL *v18; // rbx
  DWORD v19; // eax
  PSID pSid1; // [rsp+60h] [rbp-9h] BYREF
  PSID v22; // [rsp+68h] [rbp-1h] BYREF
  PACL pDacl; // [rsp+70h] [rbp+7h] BYREF
  HLOCAL hMem; // [rsp+78h] [rbp+Fh] BYREF
  PACL ppDacl; // [rsp+80h] [rbp+17h] BYREF
  DWORD dwDisposition; // [rsp+D8h] [rbp+6Fh] BYREF
  HKEY hKey; // [rsp+E0h] [rbp+77h] BYREF
  PSID v29; // [rsp+E8h] [rbp+7Fh] BYREF

  *a2 = 0LL;
  hKey = 0LL;
  dwDisposition = 0;
  LastError = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 3u, 0LL, &hKey, &dwDisposition);
  if ( LastError )
    goto LABEL_43;
  pSid1 = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&pSid1);
  if ( !ConvertStringSidToSidW(
          L"S-1-15-3-1024-1065365936-1281604716-3511738428-1654721687-432734479-3232135806-4053264122-3456934681",
          v4) )
  {
    LastError = GetLastError();
LABEL_23:
    if ( pSid1 )
      FreeSid(pSid1);
    goto LABEL_43;
  }
  if ( dwDisposition != 1 )
  {
    hMem = 0LL;
    v5 = (PSECURITY_DESCRIPTOR *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&((__int64)&hMem);
    LastError = GetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, &ppDacl, 0LL, v5);
    if ( LastError )
    {
LABEL_15:
      if ( hMem )
        LocalFree(hMem);
      goto LABEL_23;
    }
    v6 = pSid1;
    pDacl = 0LL;
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_EXPLICIT_ACCESS_W *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,_EXPLICIT_ACCESS_W *,_EXPLICIT_ACCESS_W *,0,std::nullptr_t>>>::operator&((void **)&pDacl);
    if ( (int)SystemSettings::DataModel::EnsureAccess(v6, ppDacl, v8, v9, (PACL *)v7) < 0 )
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
  v29 = 0LL;
  v22 = 0LL;
  pSid = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&v29);
  if ( !AllocateAndInitializeSid(&pIdentifierAuthority, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, pSid)
    || (v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * FreeSid(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&(&v22),
        !AllocateAndInitializeSid(&stru_180363FB4, 6u, 0x54u, 0, 0, 0, 0, 0, 0, 0, v12)) )
  {
    LastError = GetLastError();
    if ( v22 )
      FreeSid(v22);
    if ( v29 )
      FreeSid(v29);
    goto LABEL_23;
  }
  v13 = v22;
  v14 = pSid1;
  v15 = 2 * GetLengthSid(v29) + 40;
  LODWORD(v14) = GetLengthSid(v14) + v15;
  v16 = GetLengthSid(v13) + (_DWORD)v14;
  v17 = (ACL *)LocalAlloc(0x40u, v16);
  v18 = v17;
  if ( v17 )
  {
    if ( InitializeAcl(v17, v16, 2u)
      && AddAccessAllowedAceEx(v18, 2u, 0xAu, 0x80000000, v29)
      && AddAccessAllowedAceEx(v18, 2u, 0, 0x20019u, v29)
      && AddAccessAllowedAceEx(v18, 2u, 0, 0x20019u, v22)
      && AddAccessAllowedAceEx(v18, 2u, 0, 0x20019u, pSid1) )
    {
      v19 = SetSecurityInfo(hKey, SE_REGISTRY_KEY, 4u, 0LL, 0LL, v18, 0LL);
    }
    else
    {
      v19 = GetLastError();
    }
    LastError = v19;
    LocalFree(v18);
  }
  else
  {
    LastError = 14;
  }
  if ( v22 )
    FreeSid(v22);
  if ( v29 )
    FreeSid(v29);
  if ( pSid1 )
    FreeSid(pSid1);
  if ( !LastError )
  {
    *a2 = hKey;
    hKey = 0LL;
  }
LABEL_43:
  if ( hKey )
  {
    RegCloseKey(hKey);
    RegDeleteKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0);
  }
  return LastError;
}
