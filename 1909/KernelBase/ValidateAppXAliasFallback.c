/*
 * XREFs of ValidateAppXAliasFallback @ 0x1800FD3F8
 * Callers:
 *     CreateProcessInternalW @ 0x180058660 (CreateProcessInternalW.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     GetFileInformationByHandleEx @ 0x180048950 (GetFileInformationByHandleEx.c)
 *     GetCurrentPackageFamilyName @ 0x180062910 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageFullName @ 0x180062A30 (GetCurrentPackageFullName.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(LPCWSTR lpFileName, const wchar_t **a2)
{
  unsigned int v4; // ebx
  DWORD v5; // edi
  const WCHAR *v6; // rcx
  HANDLE FileW; // r12
  DWORD LastError; // edi
  HANDLE v9; // r14
  const wchar_t **v10; // rsi
  LONG CurrentPackageFamilyName; // eax
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE FileInformation[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B0h]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  _BYTE v17[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[128]; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = -1073217537;
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  v6 = a2[1];
  packageFamilyNameLength = 128;
  FileW = CreateFileW(v6, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( (int)GetLastError() > 0 )
      return (unsigned __int16)LastError | 0xC0070000;
    else
      return LastError;
  }
  v9 = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( v9 == (HANDLE)-1LL
    || !GetFileInformationByHandleEx(FileW, FileIdInfo, FileInformation, 0x18u)
    || !GetFileInformationByHandleEx(v9, FileIdInfo, v17, 0x18u) )
  {
    v5 = GetLastError();
    if ( (int)GetLastError() > 0 )
    {
LABEL_19:
      v4 = (unsigned __int16)v5 | 0xC0070000;
      goto LABEL_24;
    }
    goto LABEL_7;
  }
  if ( v15 == v18 && v16 == v19 )
  {
    v10 = a2 + 3;
    if ( a2[3] )
    {
      CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, packageFamilyName);
    }
    else
    {
      if ( !*a2 )
        goto LABEL_7;
      CurrentPackageFamilyName = GetCurrentPackageFullName(&packageFamilyNameLength, packageFamilyName);
      v10 = a2;
    }
    v5 = CurrentPackageFamilyName;
    if ( CurrentPackageFamilyName == 15700 )
      goto LABEL_24;
    if ( !CurrentPackageFamilyName )
    {
      if ( !_wcsnicmp(packageFamilyName, *v10, packageFamilyNameLength) )
        v4 = -1073741790;
      goto LABEL_24;
    }
    if ( CurrentPackageFamilyName > 0 )
      goto LABEL_19;
LABEL_7:
    v4 = v5;
    goto LABEL_24;
  }
  v4 = -1073741790;
LABEL_24:
  CloseHandle(FileW);
  if ( v9 != (HANDLE)-1LL )
    CloseHandle(v9);
  return v4;
}
