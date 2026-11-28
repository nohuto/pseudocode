/*
 * XREFs of ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180206C40
 * Callers:
 *     RunInstallUninstallStubs @ 0x180207B80 (RunInstallUninstallStubs.c)
 * Callees:
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x180206F9C (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     ?RunPendingGPOs@@YAXXZ @ 0x1802077A0 (-RunPendingGPOs@@YAXXZ.c)
 */

void __fastcall RunInstallUninstallStubsWorker(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        bool a3,
        bool a4)
{
  const WCHAR *v6; // r15
  WCHAR *v8; // rbx
  BOOL v9; // esi
  ULONG v10; // eax
  WCHAR *v11; // rax
  int v12; // edi
  DWORD i; // r14d
  LSTATUS v14; // eax
  HWND v15; // rcx
  ULONG nSize; // [rsp+58h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v19; // [rsp+68h] [rbp-98h] BYREF
  DWORD dwDisposition[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Data[80]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR NameBuffer[136]; // [rsp+120h] [rbp+20h] BYREF

  v6 = a2;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0z((__int64)a1, (__int64)&Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Start, a2);
  nSize = 129;
  hKey = 0LL;
  v19 = 0LL;
  v8 = NameBuffer;
  v9 = 1;
  if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, NameBuffer, &nSize) )
  {
    v10 = nSize;
    if ( nSize <= 0x102 )
    {
LABEL_9:
      NameBuffer[0] = 0;
      goto LABEL_10;
    }
    ++nSize;
    v11 = (WCHAR *)LocalAlloc(0x40u, 2LL * (v10 + 2));
    v8 = v11;
    if ( !v11 )
    {
LABEL_8:
      v8 = NameBuffer;
      goto LABEL_9;
    }
    if ( !GetUserNameExW((EXTENDED_NAME_FORMAT)65538, v11, &nSize) )
    {
      LocalFree(v8);
      goto LABEL_8;
    }
  }
LABEL_10:
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, v6, 0, 9u, &hKey)
    || RegCreateKeyExW(HKEY_CURRENT_USER, v6, 0, (LPWSTR)&pszStart, 0, 0x2001Fu, 0LL, &v19, dwDisposition) )
  {
LABEL_30:
    RunPendingGPOs();
  }
  else
  {
    if ( a1 )
    {
      RunOneInstallStub(hKey, v19, a1, v8, -1, a3, a4);
      goto LABEL_30;
    }
    dwDisposition[0] = 160;
    if ( RegQueryValueExW(hKey, L"NoIE4StubProcessing", 0LL, 0LL, (LPBYTE)Data, dwDisposition)
      || *CharUpperW(Data) != 89 )
    {
      v12 = 0;
      while ( 1 )
      {
        if ( !v9 )
          goto LABEL_29;
        v9 = 0;
        if ( v12 == 1 )
          v9 = RunOneInstallStub(hKey, v19, L"{89820200-ECBD-11cf-8B85-00AA005B4383}", v8, 1, a3, a4) != 0;
        for ( i = 0; ; ++i )
        {
          dwDisposition[0] = 80;
          v14 = RegEnumKeyExW(hKey, i, Data, dwDisposition, 0LL, 0LL, 0LL, 0LL);
          if ( v14 == 234 )
            continue;
          if ( v14 )
            break;
          if ( (v12 != 1 || lstrcmpiW(Data, L"{89820200-ECBD-11cf-8B85-00AA005B4383}"))
            && RunOneInstallStub(hKey, v19, Data, v8, v12, a3, a4) )
          {
            v9 = 1;
          }
        }
        if ( (unsigned int)++v12 >= 3 )
        {
LABEL_29:
          v6 = a2;
          goto LABEL_30;
        }
      }
    }
  }
  if ( hKey )
    RegCloseKey(hKey);
  if ( v19 )
    RegCloseKey(v19);
  if ( v8 != NameBuffer )
    LocalFree(v8);
  v15 = g_hwndInstStubProgress;
  if ( g_hwndInstStubProgress )
  {
    DestroyWindow(g_hwndInstStubProgress);
    g_hwndInstStubProgress = 0LL;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0z((__int64)v15, (__int64)&Shell32_ActiveSetup_RunInstallUninstallStubsWorker_Stop, v6);
}
