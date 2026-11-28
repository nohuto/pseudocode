/*
 * XREFs of sub_18008296C @ 0x18008296C
 * Callers:
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 * Callees:
 *     sub_18000ACB4 @ 0x18000ACB4 (sub_18000ACB4.c)
 *     sub_18000ADC0 @ 0x18000ADC0 (sub_18000ADC0.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_180082B64 @ 0x180082B64 (sub_180082B64.c)
 *     sub_180082D80 @ 0x180082D80 (sub_180082D80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18028BF2C @ 0x18028BF2C (sub_18028BF2C.c)
 *     sub_18028C2BC @ 0x18028C2BC (sub_18028C2BC.c)
 *     sub_18028C32C @ 0x18028C32C (sub_18028C32C.c)
 *     sub_18028C560 @ 0x18028C560 (sub_18028C560.c)
 */

__int64 __fastcall sub_18008296C(__int64 a1, const WCHAR *a2, int a3, __int64 a4, int a5)
{
  int v5; // esi
  int v6; // r14d
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned int hProcess; // eax
  _DWORD *v12; // rcx
  __int64 v14; // rdx
  WCHAR *v15; // rcx
  WCHAR v16; // ax
  WCHAR *v17; // rax
  __int64 v18; // rcx
  WCHAR *v19; // rax
  __int64 v20; // rax
  WCHAR *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  char *v24; // rax
  WCHAR v25; // r8
  WCHAR *v26; // rax
  int v27; // [rsp+38h] [rbp-C8h]
  _BYTE v28[8]; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION phkResult; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h] BYREF
  DWORD ExitCode; // [rsp+A0h] [rbp-60h] BYREF
  int Data; // [rsp+A8h] [rbp-58h] BYREF
  DWORD pcbData; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD pvData[3]; // [rsp+B4h] [rbp-4Ch] BYREF
  _STARTUPINFOW v37; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v32 = a1;
  v6 = a3;
  v31 = a2;
  Data = a3;
  v30 = a4;
  v9 = 0;
  if ( a5 )
  {
LABEL_2:
    if ( v5 != 1 )
      goto LABEL_4;
    goto LABEL_3;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) == 2
    || CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) == 2 )
  {
    v14 = 167LL;
    v15 = SubKey;
    do
    {
      if ( v14 == -2147483479 )
        break;
      v16 = *(WCHAR *)((char *)v15 + (char *)L"CLSID\\" - (char *)SubKey);
      if ( !v16 )
        break;
      *v15++ = v16;
      --v14;
    }
    while ( v14 );
    v17 = v15 - 1;
    if ( v14 )
      v17 = v15;
    *v17 = 0;
    if ( v14 && (int)sub_18007B840(SubKey, 167LL, a1) >= 0 )
    {
      v18 = 167LL;
      v19 = SubKey;
      do
      {
        if ( !*v19 )
          break;
        ++v19;
        --v18;
      }
      while ( v18 );
      v20 = v18 ? 167 - v18 : 0LL;
      if ( v18 )
      {
        v21 = &SubKey[v20];
        v22 = 167 - v20;
        if ( 167 != v20 )
        {
          v23 = 2147483646LL;
          v24 = (char *)((char *)L"\\ShellFolder" - (char *)v21);
          do
          {
            if ( !v23 )
              break;
            v25 = *(WCHAR *)((char *)v21 + (_QWORD)v24);
            if ( !v25 )
              break;
            *v21 = v25;
            --v23;
            ++v21;
            --v22;
          }
          while ( v22 );
        }
        v26 = v21 - 1;
        if ( v22 )
          v26 = v21;
        *v26 = 0;
        if ( v22 )
        {
          if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
          {
            v5 = 1;
            RegCloseKey((HKEY)phkResult.hProcess);
            goto LABEL_2;
          }
        }
      }
    }
  }
  else if ( v6 == 4 )
  {
    v5 = 1;
LABEL_3:
    v6 = 0xFFFF;
    Data = 0xFFFF;
  }
LABEL_4:
  if ( (int)sub_180056860((char *)Value, 92LL, (const char *)L"%s %s 0x%X", a1, a2, v6) < 0 )
    return v9;
  pcbData = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          pvData,
          &pcbData) )
  {
    LOBYTE(v9) = pvData[0] != 0;
    goto LABEL_9;
  }
  ExitCode = 16;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          8u,
          0LL,
          &phkResult,
          &ExitCode)
    || !(unsigned int)sub_18000ADC0()
    && (unsigned int)sub_18028C2BC(
                       L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                       Value) )
  {
    hProcess = (unsigned int)phkResult.hProcess;
    if ( LODWORD(phkResult.hProcess) )
    {
LABEL_8:
      v9 = hProcess;
      goto LABEL_9;
    }
    if ( (unsigned int)sub_18028C32C(phkResult.hThread) )
    {
      hProcess = (unsigned int)phkResult.hProcess;
      goto LABEL_8;
    }
  }
  if ( v5 == 1 )
    goto LABEL_18;
  if ( GetSystemDirectoryW(SubKey, 0x104u) && PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    if ( (int)sub_180056860((char *)CommandLine, 364LL, (const char *)L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) < 0 )
      goto LABEL_19;
    v37.cb = 104;
    memset(&v37.lpReserved, 0, 0x60uLL);
    if ( (unsigned int)sub_18028BF2C(SubKey, CommandLine, a1, (int)a2, v6, v27, &v37, &phkResult) )
    {
      if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
        TerminateProcess(phkResult.hProcess, 2u);
      else
        LOBYTE(v9) = ExitCode == 0;
      CloseHandle(phkResult.hThread);
      CloseHandle(phkResult.hProcess);
      goto LABEL_19;
    }
    if ( GetLastError() != 2 && GetLastError() != 1816 )
    {
LABEL_19:
      sub_18000ACB4(Value, v9);
      goto LABEL_9;
    }
LABEL_18:
    v9 = 1;
    goto LABEL_19;
  }
LABEL_9:
  v12 = *(_DWORD **)(sub_180082B64(v10, sub_18010E640) + 8);
  if ( v12 && *v12 )
  {
    ExitCode = 4;
    if ( RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
           L"HasFlushedShellExtCache",
           0x10u,
           0LL,
           &phkResult,
           &ExitCode)
      || !LODWORD(phkResult.hProcess) )
    {
      Data = 1;
      if ( !RegSetKeyValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions",
              L"HasFlushedShellExtCache",
              4u,
              &Data,
              4u) )
      {
        sub_18028C560(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
        sub_18028C560(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
      }
    }
    else if ( v9 )
    {
      v28[0] = 0;
      sub_180082D80((unsigned int)&v32, (unsigned int)&v31, (unsigned int)&Data, (unsigned int)&v30, (__int64)v28);
    }
  }
  return v9;
}
