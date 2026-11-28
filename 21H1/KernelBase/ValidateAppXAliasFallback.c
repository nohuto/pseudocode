/*
 * XREFs of ValidateAppXAliasFallback @ 0x18010804C
 * Callers:
 *     CreateProcessInternalW @ 0x180007DF0 (CreateProcessInternalW.c)
 * Callees:
 *     CreateFileW @ 0x1800298B0 (CreateFileW.c)
 *     CloseHandle @ 0x180029F40 (CloseHandle.c)
 *     GetFileInformationByHandleEx @ 0x180050F10 (GetFileInformationByHandleEx.c)
 *     GetCurrentPackageFullName @ 0x18005F800 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x180060460 (GetCurrentPackageFamilyName.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memset_0 @ 0x180091CFF (memset_0.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(LPCWSTR lpFileName, const wchar_t **a2)
{
  unsigned int LastErrorValue; // ebx
  int v5; // edi
  const WCHAR *v6; // rcx
  HANDLE FileW; // r12
  struct _TEB *v8; // rcx
  HANDLE v9; // r14
  struct _TEB *v10; // rcx
  int LastErrorValue_low; // ebx
  __int64 v12; // rax
  const wchar_t **v13; // rsi
  LONG CurrentPackageFamilyName; // eax
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE FileInformation[8]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  WCHAR packageFamilyName[128]; // [rsp+80h] [rbp-80h] BYREF

  LastErrorValue = 0;
  v5 = -1073217537;
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  v6 = a2[1];
  packageFamilyNameLength = 128;
  FileW = CreateFileW(v6, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( FileW == (HANDLE)-1LL )
  {
    v8 = NtCurrentTeb();
    if ( (int)v8->LastErrorValue > 0 )
      return LOWORD(v8->LastErrorValue) | 0xC0070000;
    else
      return v8->LastErrorValue;
  }
  v9 = CreateFileW(lpFileName, 0x80u, 7u, 0LL, 3u, 0, 0LL);
  if ( v9 == (HANDLE)-1LL
    || !GetFileInformationByHandleEx(FileW, FileIdInfo, FileInformation, 0x18u)
    || !GetFileInformationByHandleEx(v9, FileIdInfo, v20, 0x18u) )
  {
    v10 = NtCurrentTeb();
    if ( (int)v10->LastErrorValue <= 0 )
    {
      LastErrorValue = v10->LastErrorValue;
      goto LABEL_28;
    }
    LastErrorValue_low = LOWORD(v10->LastErrorValue);
    goto LABEL_9;
  }
  v12 = v18 - v21;
  if ( v18 == v21 )
    v12 = v19 - v22;
  if ( v12 )
  {
    LastErrorValue = -1073741790;
    goto LABEL_28;
  }
  v13 = a2 + 3;
  if ( a2[3] )
  {
    CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, packageFamilyName);
  }
  else
  {
    if ( !*a2 )
      goto LABEL_27;
    CurrentPackageFamilyName = GetCurrentPackageFullName(&packageFamilyNameLength, packageFamilyName);
    v13 = a2;
  }
  v5 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName == 15700 )
    goto LABEL_28;
  if ( !CurrentPackageFamilyName )
  {
    if ( !_wcsnicmp(packageFamilyName, *v13, packageFamilyNameLength) )
      LastErrorValue = -1073741790;
    goto LABEL_28;
  }
  if ( CurrentPackageFamilyName > 0 )
  {
    LastErrorValue_low = (unsigned __int16)CurrentPackageFamilyName;
LABEL_9:
    LastErrorValue = LastErrorValue_low | 0xC0070000;
    goto LABEL_28;
  }
LABEL_27:
  LastErrorValue = v5;
LABEL_28:
  CloseHandle(FileW);
  if ( v9 != (HANDLE)-1LL )
    CloseHandle(v9);
  return LastErrorValue;
}
