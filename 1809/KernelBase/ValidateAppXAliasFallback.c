/*
 * XREFs of ValidateAppXAliasFallback @ 0x1800FFD18
 * Callers:
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x18000B950 (GetCurrentPackageFamilyName.c)
 *     GetCurrentPackageFullName @ 0x18000BA70 (GetCurrentPackageFullName.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(wchar_t *String2, const wchar_t **a2)
{
  unsigned int v3; // ebx
  const wchar_t **v4; // rsi
  LONG CurrentPackageFamilyName; // eax
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFamilyName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( _wcsicmp(a2[1], String2) )
    return 3221225506LL;
  v3 = -1073217537;
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  v4 = a2 + 3;
  packageFamilyNameLength[0] = 128;
  if ( a2[3] )
  {
    CurrentPackageFamilyName = GetCurrentPackageFamilyName(packageFamilyNameLength, packageFamilyName);
  }
  else
  {
    if ( !*a2 )
      return v3;
    CurrentPackageFamilyName = GetCurrentPackageFullName(packageFamilyNameLength, packageFamilyName);
    v4 = a2;
  }
  v3 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName == 15700 )
    return 0LL;
  if ( CurrentPackageFamilyName )
  {
    if ( CurrentPackageFamilyName > 0 )
      return (unsigned __int16)CurrentPackageFamilyName | 0xC0070000;
    return v3;
  }
  if ( _wcsnicmp(packageFamilyName, *v4, packageFamilyNameLength[0]) )
    return 0LL;
  else
    return 3221225506LL;
}
