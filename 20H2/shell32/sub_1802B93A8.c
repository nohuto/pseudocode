/*
 * XREFs of sub_1802B93A8 @ 0x1802B93A8
 * Callers:
 *     sub_1802B9058 @ 0x1802B9058 (sub_1802B9058.c)
 * Callees:
 *     sub_180046A48 @ 0x180046A48 (sub_180046A48.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9A5C @ 0x1801D9A5C (sub_1801D9A5C.c)
 *     sub_1802B95D8 @ 0x1802B95D8 (sub_1802B95D8.c)
 */

_BOOL8 __fastcall sub_1802B93A8(__int64 *a1, LPCWCH *a2)
{
  WCHAR *v2; // rdi
  BOOL v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  char v10; // bl
  int v11; // ebx
  const KNOWNFOLDERID *v12; // rcx
  char v13; // bl
  LPCWCH lpString1; // [rsp+20h] [rbp-59h] BYREF
  PWSTR ppszPath; // [rsp+28h] [rbp-51h] BYREF
  __int64 v17; // [rsp+30h] [rbp-49h] BYREF
  __int64 v18; // [rsp+38h] [rbp-41h]
  LPVOID v19[3]; // [rsp+40h] [rbp-39h] BYREF
  KNOWNFOLDERID rfid; // [rsp+58h] [rbp-21h] BYREF
  char v21; // [rsp+98h] [rbp+1Fh]

  v2 = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*a1 + 24))(a1, &v17) >= 0 )
  {
    v6 = v17 - 0x47600E225E6C858FLL;
    if ( v17 == 0x47600E225E6C858FLL )
      v6 = v18 - 0x7371B61733EAFE9ALL;
    if ( v6 )
    {
      v7 = v17 - 0x4D63C82ADFDF76A2LL;
      if ( v17 == 0x4D63C82ADFDF76A2LL )
        v7 = v18 + 0x7A8CBA53BBA99570LL;
      if ( v7 && (*(int (__fastcall **)(__int64 *, LPVOID *))(*a1 + 88))(a1, v19) >= 0 )
      {
        if ( (v21 & 2) != 0 || (unsigned int)(LODWORD(v19[0]) - 3) > 1 )
          goto LABEL_28;
        v8 = *a1;
        lpString1 = 0LL;
        if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWCH *))(v8 + 48))(a1, 0x4000LL, &lpString1) < 0
          || !(unsigned int)sub_180046A48(lpString1)
          || (unsigned int)sub_1802B95D8(lpString1) )
        {
          goto LABEL_26;
        }
        v9 = *(_QWORD *)&rfid.Data1;
        if ( !*(_QWORD *)&rfid.Data1 )
          v9 = *(_QWORD *)rfid.Data4;
        if ( v9 )
        {
          if ( SHGetKnownFolderPath_0(&rfid, 0x4000u, 0LL, &ppszPath) < 0 )
            goto LABEL_26;
          v10 = SHELL32_850(ppszPath, lpString1);
          CoTaskMemFree(ppszPath);
          v11 = v10 & 8;
          LOBYTE(v5) = v11 == 0;
          if ( v11 )
            goto LABEL_26;
        }
        else
        {
          v5 = 1;
        }
        v12 = &stru_1805F44C0;
        if ( LODWORD(v19[0]) != 4 )
          v12 = &stru_1805F44D0;
        if ( SHGetKnownFolderPath_0(v12, 0x4000u, 0LL, &ppszPath) >= 0 )
        {
          v13 = SHELL32_850(ppszPath, lpString1);
          CoTaskMemFree(ppszPath);
          v5 = (v13 & 8) == 0;
        }
        if ( v5 )
        {
          *a2 = lpString1;
          lpString1 = 0LL;
LABEL_27:
          CoTaskMemFree(v2);
LABEL_28:
          sub_1801D9A5C(v19);
          return v5;
        }
LABEL_26:
        v2 = (WCHAR *)lpString1;
        goto LABEL_27;
      }
    }
  }
  return v5;
}
