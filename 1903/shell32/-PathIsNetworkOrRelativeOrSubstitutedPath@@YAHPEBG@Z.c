/*
 * XREFs of ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z @ 0x1800B98B8
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800B8324 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800B9848 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsNetworkOrRelativeOrSubstitutedPath(LPCWSTR pszPath)
{
  unsigned int v2; // ebx
  signed __int64 v3; // rdi
  __int64 v4; // rdx
  WCHAR *v5; // rcx
  __int64 v6; // rax
  WCHAR v7; // r8
  WCHAR *v8; // rax
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 0;
  if ( PathIsNetworkPathW(pszPath) || PathIsRelativeW(pszPath) )
    return 1;
  v3 = (char *)pszPath - (char *)DeviceName;
  v4 = 3LL;
  v5 = DeviceName;
  do
  {
    v6 = v4 - 1;
    if ( v4 == 1 )
      break;
    v7 = *(WCHAR *)((char *)v5 + v3);
    if ( !v7 )
      break;
    *v5 = v7;
    --v4;
    ++v5;
  }
  while ( v6 );
  v8 = v5 - 1;
  if ( v4 )
    v8 = v5;
  *v8 = 0;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
  {
    if ( !StrCmpNCW(TargetPath, L"\\??\\", 4) )
      return 1;
  }
  return v2;
}
