/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x1800253A0
 * Callers:
 *     GetPackageStatus @ 0x180025380 (GetPackageStatus.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x1800254AC (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800D14AC (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  WCHAR *v5; // rax
  __int64 v6; // r8
  WCHAR v7; // cx
  int v8; // ebx
  NTSTATUS v9; // eax
  unsigned int v10; // eax
  const unsigned __int16 *v11; // r8
  unsigned int v12; // edi
  int v13; // r8d
  __int64 result; // rax
  ULONG v15; // ebx
  int v16; // r8d
  DWORD cbData; // [rsp+30h] [rbp-1E8h] BYREF
  DWORD Type; // [rsp+34h] [rbp-1E4h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-1E0h] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-1D8h] BYREF
  WCHAR SourceString[208]; // [rsp+50h] [rbp-1C8h] BYREF

  v5 = SourceString;
  v6 = 203LL;
  while ( v6 != -2147483443 )
  {
    v7 = *(WCHAR *)((char *)v5
                  + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\StateChange\\PackageList\\"
                  - (char *)SourceString);
    if ( !v7 )
      break;
    *v5++ = v7;
    if ( !--v6 )
    {
      --v5;
      break;
    }
  }
  v8 = 0;
  *v5 = 0;
  v9 = RtlStringCchCatW(SourceString, 0xCBuLL, (const unsigned __int16 *)this);
  if ( v9 < 0 )
  {
    v15 = RtlNtStatusToDosErrorNoTeb(v9);
    ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v15, v16);
    return v15;
  }
  v10 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)hKey, 0LL);
  if ( v10 )
  {
    v12 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v10, (int)this, v11);
    if ( v12 == 1168 )
    {
LABEL_9:
      result = 0LL;
      *(_DWORD *)a2 = v8;
      return result;
    }
LABEL_11:
    ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v12, v13);
    return v12;
  }
  cbData = 4;
  v12 = RegQueryValueExW(hKey[0], L"PackageStatus", 0LL, &Type, Data, &cbData);
  RegCloseKey(hKey[0]);
  if ( v12 == 2 )
    goto LABEL_9;
  if ( v12 )
    goto LABEL_11;
  if ( Type == 4 )
  {
    v8 = *(_DWORD *)Data;
    goto LABEL_9;
  }
  ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)0x3D55, v13);
  return 15701LL;
}
