/*
 * XREFs of ValidateAppXAliasFallback @ 0x1800E8960
 * Callers:
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 * Callees:
 *     GetCurrentPackageFullName @ 0x1800251E0 (GetCurrentPackageFullName.c)
 *     GetCurrentPackageFamilyName @ 0x180025B40 (GetCurrentPackageFamilyName.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

__int64 __fastcall ValidateAppXAliasFallback(wchar_t *String2, const wchar_t **a2)
{
  unsigned int v4; // ebx
  const wchar_t **v5; // rsi
  LONG CurrentPackageFamilyName; // eax
  UINT32 packageFamilyNameLength[4]; // [rsp+20h] [rbp-128h] BYREF
  WCHAR packageFamilyName[128]; // [rsp+30h] [rbp-118h] BYREF

  if ( _wcsicmp(a2[1], String2) )
    return 3221225506LL;
  v4 = -1073217537;
  memset_0(packageFamilyName, 0, sizeof(packageFamilyName));
  v5 = a2 + 3;
  packageFamilyNameLength[0] = 128;
  if ( a2[3] )
  {
    CurrentPackageFamilyName = GetCurrentPackageFamilyName(packageFamilyNameLength, packageFamilyName);
  }
  else
  {
    if ( !*a2 )
      return v4;
    CurrentPackageFamilyName = GetCurrentPackageFullName(packageFamilyNameLength, packageFamilyName);
    v5 = a2;
  }
  v4 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName != 15700 )
  {
    if ( CurrentPackageFamilyName )
    {
      if ( CurrentPackageFamilyName > 0 )
        return (unsigned __int16)CurrentPackageFamilyName | 0xC0070000;
      return v4;
    }
    if ( !_wcsnicmp(packageFamilyName, *v5, packageFamilyNameLength[0]) )
      return 3221225506LL;
  }
  return 0LL;
}
