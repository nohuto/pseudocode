/*
 * XREFs of ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025C70
 * Callers:
 *     GetStagedPackagePathByFullName @ 0x180025C50 (GetStagedPackagePathByFullName.c)
 * Callees:
 *     ?GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180022C10 (-GetPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x1800254AC (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

ULONG __fastcall ARI::GetStagedPackagePathForFullName(ARI *this, HKEY a2, BYTE *a3, unsigned __int16 *a4)
{
  WCHAR *v5; // rax
  __int64 v8; // rdx
  WCHAR v9; // cx
  NTSTATUS v10; // eax
  unsigned int v11; // eax
  const unsigned __int16 *v12; // r8
  unsigned __int16 *v13; // r9
  LSTATUS v14; // ebx
  DWORD cbData; // [rsp+30h] [rbp-218h] BYREF
  DWORD Type; // [rsp+34h] [rbp-214h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-210h] BYREF
  WCHAR SourceString[240]; // [rsp+40h] [rbp-208h] BYREF

  v5 = SourceString;
  v8 = 238LL;
  while ( v8 != -2147483408 )
  {
    v9 = *(WCHAR *)((char *)v5
                  + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\P"
                             "ackageRepository\\Packages\\"
                  - (char *)SourceString);
    if ( !v9 )
      break;
    *v5++ = v9;
    if ( !--v8 )
    {
      --v5;
      break;
    }
  }
  *v5 = 0;
  v10 = RtlStringCchCatW(SourceString, 0xEEuLL, (const unsigned __int16 *)this);
  if ( v10 < 0 )
    return RtlNtStatusToDosErrorNoTeb(v10);
  v11 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)&hKey, 0LL);
  if ( v11 )
  {
    if ( v11 == 2 )
      return ARI::GetPackagePathForFullName(this, a2, a3, v13);
    else
      return ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v11, (const WCHAR *)this, v12);
  }
  cbData = 2 * *(_DWORD *)a2;
  v14 = RegQueryValueExW(hKey, L"Path", 0LL, &Type, a3, &cbData);
  RegCloseKey(hKey);
  switch ( v14 )
  {
    case 234:
      goto LABEL_15;
    case 0:
      if ( a3 )
      {
        if ( Type != 1 || !cbData || (cbData & 1) != 0 )
          return 1358;
        *(_DWORD *)a2 = cbData >> 1;
        return 0;
      }
LABEL_15:
      *(_DWORD *)a2 = cbData >> 1;
      return 122;
    case 2:
      return 15701;
  }
  return v14;
}
