/*
 * XREFs of sub_180046B78 @ 0x180046B78
 * Callers:
 *     sub_1800BB7F4 @ 0x1800BB7F4 (sub_1800BB7F4.c)
 * Callees:
 *     sub_180031E10 @ 0x180031E10 (sub_180031E10.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B95D8 @ 0x1802B95D8 (sub_1802B95D8.c)
 *     sub_1803A3EA4 @ 0x1803A3EA4 (sub_1803A3EA4.c)
 */

__int64 __fastcall sub_180046B78(__int64 a1)
{
  HRESULT v2; // r14d
  unsigned int v3; // esi
  __int64 v4; // r13
  __int64 *v5; // rbx
  WCHAR *v6; // r15
  BOOL v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  const WCHAR *v11; // rbx
  __int64 v12; // rax
  signed __int64 v13; // rbx
  WCHAR *i; // rcx
  WCHAR v15; // dx
  WCHAR *v16; // rcx
  __int64 v18; // rax
  char v19; // bl
  int v20; // ebx
  const KNOWNFOLDERID *v21; // rcx
  char v22; // bl
  int v23; // [rsp+38h] [rbp-D0h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v26; // [rsp+50h] [rbp-B8h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v28; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v30; // [rsp+70h] [rbp-98h] BYREF
  __int64 v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h]
  LPVOID v34; // [rsp+98h] [rbp-70h]
  KNOWNFOLDERID rfid; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v36; // [rsp+B0h] [rbp-58h]
  LPVOID v37; // [rsp+B8h] [rbp-50h]
  LPVOID v38; // [rsp+C0h] [rbp-48h]
  LPVOID v39; // [rsp+C8h] [rbp-40h]
  LPVOID v40; // [rsp+D0h] [rbp-38h]
  LPVOID v41; // [rsp+D8h] [rbp-30h]
  char v42; // [rsp+E0h] [rbp-28h]
  WCHAR DeviceName[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v44[80]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR TargetPath[272]; // [rsp+158h] [rbp+50h] BYREF

  v2 = SHCoCreateInstance_0(0LL, &stru_180601FC0, 0LL, &stru_1805FEBA8, &ppv);
  if ( v2 < 0 )
    return (unsigned int)v2;
  v23 = (*(__int64 (__fastcall **)(void *, LPVOID *, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, &v26, &v29);
  v2 = v23;
  if ( v23 < 0 )
    goto LABEL_32;
  v3 = 0;
  if ( !(_DWORD)v29 )
    goto LABEL_31;
  do
  {
    v4 = 16LL * v3;
    if ( (*(int (__fastcall **)(void *, char *, __int64 **))(*(_QWORD *)ppv + 48LL))(ppv, (char *)v26 + v4, &v28) < 0 )
      goto LABEL_29;
    v5 = v28;
    v6 = 0LL;
    v7 = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v28 + 24))(v28, &v30) >= 0 )
    {
      v8 = v30 - 0x47600E225E6C858FLL;
      if ( v30 == 0x47600E225E6C858FLL )
        v8 = v31 - 0x7371B61733EAFE9ALL;
      if ( v8 )
      {
        v9 = v30 - 0x4D63C82ADFDF76A2LL;
        if ( v30 == 0x4D63C82ADFDF76A2LL )
          v9 = v31 + 0x7A8CBA53BBA99570LL;
        if ( v9 && (*(int (__fastcall **)(__int64 *, int *))(*v5 + 88))(v5, &v32) >= 0 )
        {
          if ( (v42 & 2) != 0 || (unsigned int)(v32 - 3) > 1 )
            goto LABEL_26;
          v10 = *v5;
          pszPath = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v10 + 48))(v5, 0x4000LL, &pszPath) < 0 )
            goto LABEL_24;
          v11 = pszPath;
          if ( !(unsigned int)api_ms_win_shcore_path_l1_1_0_170(pszPath) && !PathIsRelativeW(v11) )
          {
            v12 = 3LL;
            v13 = (char *)v11 - (char *)DeviceName;
            for ( i = DeviceName; --v12; ++i )
            {
              v15 = *(WCHAR *)((char *)i + v13);
              if ( !v15 )
                break;
              *i = v15;
            }
            *i = 0;
            if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
              goto LABEL_24;
          }
          if ( (unsigned int)sub_1802B95D8(pszPath) )
            goto LABEL_24;
          v18 = *(_QWORD *)&rfid.Data1;
          if ( !*(_QWORD *)&rfid.Data1 )
            v18 = *(_QWORD *)rfid.Data4;
          if ( v18 )
          {
            if ( SHGetKnownFolderPath_0(&rfid, 0x4000u, 0LL, &ppszPath) < 0 )
              goto LABEL_24;
            v19 = SHELL32_850(ppszPath, pszPath);
            CoTaskMemFree(ppszPath);
            v20 = v19 & 8;
            LOBYTE(v7) = v20 == 0;
            if ( v20 )
              goto LABEL_24;
          }
          else
          {
            v7 = 1;
          }
          v21 = &stru_1805F44C0;
          if ( v32 != 4 )
            v21 = &stru_1805F44D0;
          if ( SHGetKnownFolderPath_0(v21, 0x4000u, 0LL, &ppszPath) >= 0 )
          {
            v22 = SHELL32_850(ppszPath, pszPath);
            CoTaskMemFree(ppszPath);
            v7 = (v22 & 8) == 0;
          }
          if ( v7 )
          {
            v6 = (WCHAR *)pszPath;
            v16 = 0LL;
            pszPath = 0LL;
            goto LABEL_25;
          }
LABEL_24:
          v16 = (WCHAR *)pszPath;
LABEL_25:
          CoTaskMemFree(v16);
LABEL_26:
          CoTaskMemFree(pv);
          CoTaskMemFree(v34);
          CoTaskMemFree(v36);
          CoTaskMemFree(v37);
          CoTaskMemFree(v38);
          CoTaskMemFree(v39);
          CoTaskMemFree(v40);
          CoTaskMemFree(v41);
        }
      }
    }
    if ( v7 )
    {
      if ( (int)api_ms_win_shlwapi_ie_l1_1_0_24((char *)v26 + v4, v44, 39LL) >= 0 && (int)sub_1803A3EA4(a1, v6, 0LL) < 0 )
        sub_180031E10(a1, 1LL, (__int64)v44, 0LL);
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(__int64 *))(*v28 + 16))(v28);
LABEL_29:
    ++v3;
  }
  while ( v3 < (unsigned int)v29 );
  v2 = v23;
LABEL_31:
  CoTaskMemFree(v26);
LABEL_32:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v2;
}
