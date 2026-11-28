/*
 * XREFs of ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18002A018
 * Callers:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180029EE0 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006DDDC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetSystemMetadataPath @ 0x1800CFAD0 (GetSystemMetadataPath.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 */

__int64 __fastcall ARI::Internal::GetSystemMetadataPath(ARI::Internal *this, BYTE *a2, unsigned __int16 *a3)
{
  unsigned int v5; // ecx
  unsigned int v6; // ebx
  DWORD v7; // ecx
  __int64 result; // rax
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  DWORD Type; // [rsp+60h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+20h] BYREF

  if ( !this || *(_DWORD *)this && !a2 )
    return 87LL;
  v5 = RegOpenKeyExInternalW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\AppX",
         (__int64)&hKey,
         0LL);
  if ( v5 )
  {
    if ( v5 == 2 )
      return 1358;
    return v5;
  }
  else
  {
    cbData = 2 * *(_DWORD *)this;
    v6 = RegQueryValueExW(hKey, L"PackageRepositoryRoot", 0LL, &Type, a2, &cbData);
    RegCloseKey(hKey);
    if ( v6 == 234 || !v6 && !a2 )
    {
      *(_DWORD *)this = cbData >> 1;
      return 122LL;
    }
    if ( v6 == 2 )
      return 1358LL;
    if ( !v6 )
    {
      if ( Type == 1 )
      {
        v7 = cbData;
        if ( cbData )
        {
          if ( (cbData & 1) == 0 )
          {
            *(_WORD *)&a2[2 * ((unsigned __int64)cbData >> 1) - 2] = 0;
            result = 0LL;
            *(_DWORD *)this = v7 >> 1;
            return result;
          }
        }
      }
      return 1358LL;
    }
    return v6;
  }
}
