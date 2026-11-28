/*
 * XREFs of UpdateRecycleBinIcon @ 0x180239C14
 * Callers:
 *     BBPurgeAll @ 0x18022CEB8 (BBPurgeAll.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180239930 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180290770 (-_HaveDeletedItems@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x180307670 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x180307F90 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180308090 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z @ 0x1803AC964 (-s_CheckRestoredFiles@CFSDropTargetHelper@@CAXPEBG@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     LookupBackIconIndex @ 0x180061FD0 (LookupBackIconIndex.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     SHUpdateImageW @ 0x18020A240 (SHUpdateImageW.c)
 *     ?_SetLowRightsSACL@@YAJPEAUHKEY__@@@Z @ 0x180239864 (-_SetLowRightsSACL@@YAJPEAUHKEY__@@@Z.c)
 */

void __fastcall UpdateRecycleBinIcon(int a1)
{
  __int64 v2; // rbx
  const WCHAR *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  PWSTR v9; // rax
  PWSTR v10; // rdi
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  HKEY handle; // [rsp+38h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD Type[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  _WORD Data[260]; // [rsp+58h] [rbp-B0h] BYREF
  __int16 v19; // [rsp+260h] [rbp+158h]
  WCHAR pszStart[264]; // [rsp+268h] [rbp+160h] BYREF
  WCHAR String2[264]; // [rsp+478h] [rbp+370h] BYREF
  WCHAR String1[264]; // [rsp+688h] [rbp+580h] BYREF

  hKey = 0LL;
  handle = 0LL;
  if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 0LL, 0LL, 1, &hKey) >= 0 )
  {
    v2 = -1LL;
    v3 = L"Full";
    if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1LL, 0LL, 3, &handle) < 0 )
    {
      if ( (int)SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1LL, 1LL, 3, &handle) < 0 )
        goto LABEL_33;
      _SetLowRightsSACL(handle);
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(hKey, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_33;
      v4 = -1LL;
      do
        ++v4;
      while ( Data[v4] );
      RegSetValueExW(handle, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v4 + 2);
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(hKey, L"Full", 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_33;
      v5 = -1LL;
      do
        ++v5;
      while ( Data[v5] );
      RegSetValueExW(handle, L"Full", 0, Type[0], (const BYTE *)Data, 2 * v5 + 2);
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(hKey, L"Empty", 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_33;
      v6 = -1LL;
      do
        ++v6;
      while ( Data[v6] );
      RegSetValueExW(handle, L"Empty", 0, Type[0], (const BYTE *)Data, 2 * v6 + 2);
    }
    cbData = 520;
    v19 = 0;
    if ( RegQueryValueExW(handle, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(hKey, 0LL, 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_33;
      v7 = -1LL;
      do
        ++v7;
      while ( Data[v7] );
      RegSetValueExW(handle, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v7 + 2);
    }
    StringCchCopyW((char *)String2, 261LL, (char *)Data);
    cbData = 520;
    v19 = 0;
    if ( !a1 )
      v3 = L"Empty";
    if ( RegQueryValueExW(handle, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
    {
      cbData = 520;
      v19 = 0;
      if ( RegQueryValueExW(hKey, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
        goto LABEL_33;
      v8 = -1LL;
      do
        ++v8;
      while ( Data[v8] );
      RegSetValueExW(handle, v3, 0, Type[0], (const BYTE *)Data, 2 * v8 + 2);
    }
    StringCchCopyW((char *)String1, 261LL, (char *)Data);
    if ( lstrcmpiW(String1, String2) )
    {
      cbData = 520;
      v19 = 0;
      if ( !RegQueryValueExW(handle, v3, 0LL, Type, (LPBYTE)Data, &cbData) )
      {
        do
          ++v2;
        while ( Data[v2] );
        RegSetValueExW(handle, 0LL, 0, Type[0], (const BYTE *)Data, 2 * v2 + 2);
      }
      if ( (unsigned int)SHExpandEnvironmentStringsW(String2, pszStart, 261LL) )
      {
        v9 = StrRChrW(pszStart, 0LL, 0x2Cu);
        v10 = v9;
        if ( v9 )
        {
          v11 = StrToIntW(v9 + 1);
          *v10 = 0;
          v12 = v11;
          v13 = LookupBackIconIndex(pszStart, v11, 0);
          SHUpdateImageW(pszStart, v12, 0, v13);
          SHChangeNotify(0, 0x1000u, 0LL, 0LL);
        }
      }
    }
  }
LABEL_33:
  if ( hKey )
    RegCloseKey(hKey);
  if ( handle )
    RegCloseKey(handle);
}
