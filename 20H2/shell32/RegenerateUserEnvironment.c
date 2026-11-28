/*
 * XREFs of RegenerateUserEnvironment @ 0x1801B7FB0
 * Callers:
 *     sub_1800CCE24 @ 0x1800CCE24 (sub_1800CCE24.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_1801B3B2C @ 0x1801B3B2C (sub_1801B3B2C.c)
 *     sub_1801B7354 @ 0x1801B7354 (sub_1801B7354.c)
 *     sub_1801B76E4 @ 0x1801B76E4 (sub_1801B76E4.c)
 *     sub_1801B7880 @ 0x1801B7880 (sub_1801B7880.c)
 *     sub_1801B7AC4 @ 0x1801B7AC4 (sub_1801B7AC4.c)
 *     sub_1801B8470 @ 0x1801B8470 (sub_1801B8470.c)
 *     sub_1801B880C @ 0x1801B880C (sub_1801B880C.c)
 *     sub_1801B8AFC @ 0x1801B8AFC (sub_1801B8AFC.c)
 */

__int64 __fastcall RegenerateUserEnvironment(PWSTR *a1, int a2)
{
  LPCWSTR *v4; // rbx
  __int64 v5; // rdi
  const WCHAR *v6; // rdx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  WCHAR v9; // ax
  WCHAR *v10; // rax
  int v11; // eax
  int v12; // eax
  __int64 result; // rax
  HLOCAL hMem; // [rsp+50h] [rbp-B0h] BYREF
  HLOCAL v15; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR Environment; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hkey; // [rsp+68h] [rbp-98h] BYREF
  PWSTR OldEnvironment; // [rsp+70h] [rbp-90h] BYREF
  WCHAR String[2]; // [rsp+78h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+7Ch] [rbp-84h] BYREF
  DWORD nSize; // [rsp+80h] [rbp-80h] BYREF
  DWORD pdwType; // [rsp+84h] [rbp-7Ch] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-78h] BYREF
  WCHAR Buffer[16]; // [rsp+90h] [rbp-70h] BYREF
  char DstBuf[80]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pvData[4112]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR szLongPath[2056]; // [rsp+1110h] [rbp+1010h] BYREF

  nSize = 16;
  *a1 = 0LL;
  Environment = 0LL;
  hMem = 0LL;
  v15 = 0LL;
  if ( RtlCreateEnvironment(0, &Environment) >= 0 )
  {
    sub_1801B76E4(&Environment, L"SystemRoot");
    sub_1801B76E4(&Environment, L"SystemDrive");
    sub_1801B76E4(&Environment, L"ALLUSERSPROFILE");
    sub_1801B76E4(&Environment, L"PUBLIC");
    sub_1801B76E4(&Environment, L"ProgramData");
    if ( GetComputerNameW(Buffer, &nSize) )
      sub_1801B8AFC(&Environment, L"COMPUTERNAME", Buffer);
    if ( (unsigned int)sub_1801B7880((WCHAR **)&hMem, (WCHAR **)&v15) )
    {
      sub_1801B8AFC(&Environment, L"USERNAME", (LPCWSTR)hMem);
      sub_1801B8AFC(&Environment, L"USERDOMAIN", (LPCWSTR)v15);
      LocalFree(hMem);
      LocalFree(v15);
    }
    sub_1801B76E4(&Environment, L"USERDNSDOMAIN");
    sub_1801B76E4(&Environment, L"HOMEDRIVE");
    sub_1801B76E4(&Environment, L"HOMESHARE");
    sub_1801B76E4(&Environment, L"HOMEPATH");
    sub_1801B76E4(&Environment, L"USERPROFILE");
    sub_1801B76E4(&Environment, L"APPDATA");
    sub_1801B76E4(&Environment, L"LOCALAPPDATA");
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows\\CurrentVersion", 0, 0x20019u, &hkey) )
    {
      v4 = (LPCWSTR *)off_1806D4CD8;
      v5 = 6LL;
      do
      {
        v6 = *(v4 - 1);
        pcbData = 4098;
        if ( !SHQueryValueExW(hkey, v6, 0LL, &pdwType, pvData, &pcbData) )
        {
          SHExpandEnvironmentStringsW(pvData, szLongPath, 2049LL);
          sub_1801B8AFC(&Environment, *v4, szLongPath);
        }
        v4 += 2;
        --v5;
      }
      while ( v5 );
      RegCloseKey(hkey);
    }
    sub_1801B880C(&Environment);
    v7 = 2LL;
    v8 = String;
    do
    {
      if ( v7 == -2147483644 )
        break;
      v9 = *(WCHAR *)((char *)v8 + (char *)L"1" - (char *)String);
      if ( !v9 )
        break;
      *v8++ = v9;
      --v7;
    }
    while ( v7 );
    v10 = v8 - 1;
    if ( v7 )
      v10 = v8;
    *v10 = 0;
    if ( !RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &hkey,
            &dwDisposition) )
    {
      pcbData = 4;
      if ( SHQueryValueExW(hkey, L"ParseAutoexec", 0LL, &pdwType, String, &pcbData) )
      {
        v11 = lstrlenW(String);
        RegSetValueExW(hkey, L"ParseAutoexec", 0, 1u, (const BYTE *)String, 2 * v11 + 2);
      }
      RegCloseKey(hkey);
    }
    if ( String[0] == 49 )
      sub_1801B7AC4(&Environment);
    sub_1801B8470(&Environment);
    sub_1801B8470(&Environment);
    sub_1801B7354(&Environment);
    if ( (int)sub_1801B3B2C(DstBuf, 33LL, (const char *)L"Volatile Environment\\%lu", NtCurrentPeb()->SessionId) >= 0 )
      sub_1801B8470(&Environment);
    if ( !a2 )
      goto LABEL_29;
    RtlSetCurrentEnvironment(Environment, &OldEnvironment);
    if ( v12 >= 0 )
    {
      RtlDestroyEnvironment(OldEnvironment);
LABEL_29:
      result = 1LL;
      *a1 = Environment;
      return result;
    }
  }
  return 0LL;
}
