/*
 * XREFs of ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x18003B3F4
 * Callers:
 *     GetPackageStatusForUser @ 0x18005CA10 (GetPackageStatusForUser.c)
 *     GetPackageStatusForUserSid @ 0x180079D50 (GetPackageStatusForUserSid.c)
 *     ?UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z @ 0x180085858 (-UpdateStatusForUser@Internal@ARI@@YAJPEAXPEBGII@Z.c)
 * Callees:
 *     ?EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z @ 0x1800044F0 (-EtwGetPackageStatusForUserError@Internal@ARI@@YAXPEBGPEAXJ@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004EE8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002E600 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18002E8B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18002FCB0 (RegCloseKey.c)
 *     ?MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z @ 0x18003BDA8 (-MapErrorForInvalidPackageFullName@Registry@ARI@@YAJJPEBG@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18003C04C (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18003C088 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::GetStatusForUser(
        ARI::Internal *this,
        char *a2,
        unsigned __int16 *a3,
        unsigned int *a4)
{
  NTSTATUS v8; // eax
  unsigned int v9; // edi
  unsigned __int16 *v10; // rdx
  struct _EVENT_DATA_DESCRIPTOR *v11; // r9
  HKEY v12; // r15
  __int64 v13; // r8
  WCHAR *v14; // rcx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  NTSTATUS v17; // edi
  unsigned int v18; // edi
  const unsigned __int16 *v19; // r8
  LSTATUS Value; // eax
  HKEY v21; // rcx
  int v22; // eax
  ULONG v24; // ebx
  __int64 v25; // r8
  HKEY v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *Type; // [rsp+38h] [rbp-C8h] BYREF
  DWORD cbData[2]; // [rsp+40h] [rbp-C0h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR SourceString[232]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = Common::Security::NtSidToString(this, cbData, &Type, a4);
  if ( v8 < 0 )
  {
    v9 = RtlNtStatusToDosErrorNoTeb(v8);
  }
  else
  {
    v9 = RegOpenKeyExInternalW(HKEY_USERS, *(PCWSTR *)cbData, 0, 0x20019u, hKey, 0LL);
    Common::Security::NtFreeUserSidString(*(PCWSTR *)cbData, v10);
    if ( !v9 )
    {
      v12 = hKey[0];
      v9 = 0;
      goto LABEL_4;
    }
  }
  v12 = v26;
LABEL_4:
  if ( v9 )
    goto LABEL_26;
  v13 = 231LL;
  v14 = SourceString;
  do
  {
    if ( v13 == -2147483415 )
      break;
    v15 = *(WCHAR *)((char *)v14
                   + (char *)L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\"
                              "Repository\\Packages\\"
                   - (char *)SourceString);
    if ( !v15 )
      break;
    *v14++ = v15;
    --v13;
  }
  while ( v13 );
  v16 = v14 - 1;
  if ( v13 )
    v16 = v14;
  *v16 = 0;
  v17 = RtlStringCchCatW(SourceString, 231LL, a2);
  if ( v17 >= 0 )
  {
    v18 = RegOpenKeyExInternalW(v12, SourceString, 0, a4 != 0LL ? 131355 : 131353, &v26, 0LL);
    RegCloseKey(v12);
    if ( v18 )
    {
      v9 = ARI::Registry::MapErrorForInvalidPackageFullName((ARI::Registry *)v18, (int)a2, v19);
      if ( v9 == 1168 )
      {
        *(_DWORD *)a3 = 0;
        if ( a4 )
          *(_QWORD *)a4 = 0LL;
        return 0LL;
      }
    }
    else
    {
      cbData[0] = 4;
      Value = RegQueryValueExW(v26, L"PackageStatus", 0LL, (LPDWORD)&Type, Data, cbData);
      v21 = v26;
      v9 = Value;
      if ( !a4 )
      {
        RegCloseKey(v26);
        v21 = 0LL;
        v26 = 0LL;
      }
      if ( v9 == 2 )
      {
        v22 = 0;
        goto LABEL_17;
      }
      if ( !v9 )
      {
        if ( (_DWORD)Type == 4 )
        {
          v22 = *(_DWORD *)Data;
LABEL_17:
          *(_DWORD *)a3 = v22;
          if ( a4 )
            *(_QWORD *)a4 = v21;
          return 0LL;
        }
        if ( a4 )
          RegCloseKey(v21);
        v24 = 15701;
        v25 = 15701LL;
        goto LABEL_31;
      }
      if ( a4 )
        RegCloseKey(v21);
    }
LABEL_26:
    ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, (unsigned __int16 *)this, (void *)v9, v11);
    return v9;
  }
  RegCloseKey(v12);
  v24 = RtlNtStatusToDosErrorNoTeb(v17);
  v25 = v24;
LABEL_31:
  ARI::Internal::EtwGetPackageStatusForUserError((ARI::Internal *)a2, (unsigned __int16 *)this, (void *)v25, v11);
  return v24;
}
