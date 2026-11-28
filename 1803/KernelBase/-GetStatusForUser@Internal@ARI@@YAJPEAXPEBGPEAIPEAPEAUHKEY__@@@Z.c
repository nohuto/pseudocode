/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180025780
 * Callers:
 *     GetPackageStatusForUserSid @ 0x180024C70 (GetPackageStatusForUserSid.c)
 *     GetPackageStatusForUser @ 0x1800255E0 (GetPackageStatusForUser.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x1800D1C7C (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x1800254AC (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x180026984 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180026A3C (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x1800305D0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x1800308B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180031CA0 (RegCloseKey.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800D1520 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        ARI::Internal *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  NTSTATUS v8; // eax
  int v9; // esi
  ULONG v10; // edi
  unsigned __int16 *v11; // rdx
  int v12; // r9d
  HKEY v13; // rdi
  __int64 v14; // rdx
  WCHAR *v15; // rax
  WCHAR v16; // cx
  NTSTATUS v17; // ebx
  unsigned int v18; // ebx
  const unsigned __int16 *v19; // r8
  LSTATUS Value; // eax
  int v21; // r9d
  HKEY v22; // rcx
  unsigned int v23; // ebx
  ULONG v25; // ebx
  int v26; // r9d
  unsigned __int16 *Type; // [rsp+30h] [rbp-258h] BYREF
  HKEY v28; // [rsp+38h] [rbp-250h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-248h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-240h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SourceString[232]; // [rsp+60h] [rbp-228h] BYREF

  v8 = Common::Security::NtSidToString(this, cbData, &Type, a4);
  if ( v8 < 0 )
  {
    v9 = 0;
    v10 = RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    v9 = 0;
    v10 = RegOpenKeyExInternalW(HKEY_USERS, *(PCWSTR *)cbData, (__int64)hKey, 0LL);
    Common::Security::NtFreeUserSidString(*(PCWSTR *)cbData, v11);
    if ( !v10 )
      goto LABEL_3;
  }
  if ( v10 )
  {
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)v10, v12);
    return v10;
  }
LABEL_3:
  v13 = hKey[0];
  v14 = 231LL;
  v15 = SourceString;
  while ( v14 != -2147483415 )
  {
    v16 = *(WCHAR *)((char *)v15
                   + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                              "Repository\\Packages\\"
                   - (char *)SourceString);
    if ( !v16 )
      break;
    *v15++ = v16;
    if ( !--v14 )
    {
      --v15;
      break;
    }
  }
  *v15 = 0;
  v17 = RtlStringCchCatW(SourceString, 0xE7uLL, (const unsigned __int16 *)a2);
  if ( v17 < 0 )
  {
    RegCloseKey(v13);
    v25 = RtlNtStatusToDosErrorNoTeb(v17);
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)v25, v26);
    return v25;
  }
  v18 = RegOpenKeyExInternalW(v13, SourceString, (__int64)&v28, 0LL);
  RegCloseKey(v13);
  if ( v18 )
  {
    v23 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v18, (const WCHAR *)a2, v19);
    if ( v23 == 1168 )
    {
      *(_DWORD *)a3 = 0;
      if ( a4 )
        *(_QWORD *)a4 = 0LL;
      return 0LL;
    }
    goto LABEL_26;
  }
  cbData[0] = 4;
  Value = RegQueryValueExW(v28, L"PackageStatus", 0LL, (LPDWORD)&Type, Data, cbData);
  v22 = v28;
  v23 = Value;
  if ( !a4 )
  {
    RegCloseKey(v28);
    v22 = 0LL;
    v28 = 0LL;
  }
  if ( v23 == 2 )
    goto LABEL_13;
  if ( v23 )
  {
    if ( a4 )
      RegCloseKey(v22);
LABEL_26:
    ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)v23, v21);
    return v23;
  }
  if ( (_DWORD)Type == 4 )
  {
    v9 = *(_DWORD *)Data;
LABEL_13:
    *(_DWORD *)a3 = v9;
    if ( a4 )
      *(_QWORD *)a4 = v22;
    return 0LL;
  }
  if ( a4 )
    RegCloseKey(v22);
  ARI::Internal::EtwGetPackageStatusForUserError(a2, (const unsigned __int16 *)this, (void *)0x3D55, v21);
  return 15701LL;
}
