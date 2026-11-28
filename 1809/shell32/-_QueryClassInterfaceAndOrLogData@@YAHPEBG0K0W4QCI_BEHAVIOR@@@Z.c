/*
 * XREFs of ?_QueryClassInterfaceAndOrLogData@@YAHPEBG0K0W4QCI_BEHAVIOR@@@Z @ 0x18007EF40
 * Callers:
 *     ?_ShouldLoadShellExt@@YA?AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z @ 0x18007EB2C (-_ShouldLoadShellExt@@YA-AW4ExtLoadPolicy@@AEBU_GUID@@PEBG0KK1@Z.c)
 * Callees:
 *     ?_CacheEntry@@YAXPEBGH@Z @ 0x18001A160 (-_CacheEntry@@YAXPEBGH@Z.c)
 *     ?IsEffectiveLowIL@@YAJXZ @ 0x18001A268 (-IsEffectiveLowIL@@YAJXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039710 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA_N@Z @ 0x18007DA50 (--$ShellExtensionList@AEAPEBGAEAPEBGAEAKAEAPEBG_N@Shell32LoggingTelemetry@@SAXAEAPEBG0AEAK0$$QEA.c)
 *     ?IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z @ 0x18007F4C8 (-IsEnabled@Shell32LoggingTelemetry@@SA_NE_K@Z.c)
 *     ?GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z @ 0x18007F598 (-GetQICacheEntry@@YAHPEBG0PEAUQICACHEENTRY@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?IsWUDFHostProcess@@YA_NXZ @ 0x18011D4E8 (-IsWUDFHostProcess@@YA_NXZ.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     ?CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@@Z @ 0x18025C7A4 (-CreateProcessWithImpersonation@@YAHPEBGPEAGPEAU_SECURITY_ATTRIBUTES@@2HKPEAX0PEAU_STARTUPINFOW@.c)
 *     ?_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z @ 0x18025CB30 (-_CacheTimeValid@@YAHT_ULARGE_INTEGER@@@Z.c)
 *     ?_PumpForCache@@YAXPEBG@Z @ 0x18025CDB8 (-_PumpForCache@@YAXPEBG@Z.c)
 */

_BOOL8 __fastcall _QueryClassInterfaceAndOrLogData(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v5; // esi
  int v6; // r14d
  BOOL v9; // ebx
  unsigned __int64 v10; // r15
  wchar_t *v11; // rdi
  __int64 v12; // rcx
  WCHAR *v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // rax
  char *v17; // r8
  WCHAR v18; // cx
  WCHAR *v19; // rax
  unsigned __int64 v20; // rdx
  unsigned __int8 v21; // cl
  int hProcess; // eax
  struct _SECURITY_ATTRIBUTES *v23; // r8
  struct _SECURITY_ATTRIBUTES *v24; // r9
  LPDWORD pcbData; // [rsp+30h] [rbp-D0h]
  const unsigned __int16 *v27; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v28[8]; // [rsp+50h] [rbp-B0h] BYREF
  struct _PROCESS_INFORMATION phkResult; // [rsp+58h] [rbp-A8h] BYREF
  const unsigned __int16 *v30; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v31; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v32; // [rsp+90h] [rbp-70h] BYREF
  unsigned int Data; // [rsp+A0h] [rbp-60h] BYREF
  DWORD ExitCode; // [rsp+A8h] [rbp-58h] BYREF
  DWORD v35; // [rsp+ACh] [rbp-54h] BYREF
  _DWORD pvData[4]; // [rsp+B0h] [rbp-50h] BYREF
  struct _STARTUPINFOW v37; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR Value[96]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+1F0h] [rbp+F0h] BYREF
  WCHAR CommandLine[368]; // [rsp+400h] [rbp+300h] BYREF

  v5 = a5;
  v6 = a3;
  v32 = a1;
  v31 = a2;
  Data = a3;
  v9 = 0;
  v30 = a4;
  if ( a5 )
  {
    if ( a5 != 1 )
      goto LABEL_26;
    goto LABEL_25;
  }
  if ( CompareStringOrdinal(a2, -1, L"{000214E6-0000-0000-C000-000000000046}", -1, 1) != 2
    && CompareStringOrdinal(a2, -1, L"{ADD8BA80-002B-11D0-8F0F-00C04FD7D062}", -1, 1) != 2 )
  {
    if ( v6 != 4 )
      goto LABEL_26;
    v5 = 1;
    goto LABEL_25;
  }
  v10 = 0xFFFFFFFF80000000uLL;
  v11 = (wchar_t *)L"CLSID\\";
  if ( IsWUDFHostProcess() )
  {
    v10 = -2147483646LL;
    v11 = L"Software\\Classes\\CLSID\\";
  }
  if ( (int)StringCchCopyW((char *)SubKey, 167LL, (char *)v11) >= 0
    && (int)StringCchCatW(SubKey, 167LL, (char *)a1) >= 0 )
  {
    v12 = 167LL;
    v13 = SubKey;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v12;
    }
    while ( v12 );
    if ( v12 )
    {
      v14 = &SubKey[167 - v12];
      v15 = v12;
      v16 = 2147483646LL;
      v17 = (char *)((char *)L"\\ShellFolder" - (char *)v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(WCHAR *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *v14 = v18;
        --v16;
        ++v14;
        --v15;
      }
      while ( v15 );
      v19 = v14 - 1;
      if ( v15 )
        v19 = v14;
      *v19 = 0;
      if ( v15 )
      {
        if ( !RegOpenKeyExW((HKEY)v10, SubKey, 0, 0x20019u, (PHKEY)&phkResult) )
        {
          v5 = 1;
          RegCloseKey((HKEY)phkResult.hProcess);
LABEL_25:
          v6 = 0xFFFF;
          Data = 0xFFFF;
        }
      }
    }
  }
LABEL_26:
  if ( (int)StringCchPrintfW(Value, 92LL, L"%s %s 0x%X", a1, a2, v6) < 0 )
    return v9;
  v35 = 4;
  if ( !v5
    && !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
          Value,
          0x10u,
          0LL,
          pvData,
          &v35) )
  {
    LOBYTE(v9) = pvData[0] != 0;
    goto LABEL_52;
  }
  if ( !(unsigned int)GetQICacheEntry(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached",
                        Value,
                        (struct QICACHEENTRY *)&phkResult)
    && ((unsigned int)IsEffectiveLowIL()
     || !(unsigned int)GetQICacheEntry(
                         L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached",
                         Value,
                         (struct QICACHEENTRY *)&phkResult)) )
  {
    goto LABEL_35;
  }
  hProcess = (int)phkResult.hProcess;
  if ( LODWORD(phkResult.hProcess) )
  {
LABEL_51:
    v9 = hProcess;
    goto LABEL_52;
  }
  if ( (unsigned int)_CacheTimeValid((union _ULARGE_INTEGER)phkResult.hThread) )
  {
    hProcess = (int)phkResult.hProcess;
    goto LABEL_51;
  }
LABEL_35:
  if ( v5 == 1 )
  {
LABEL_36:
    v9 = 1;
LABEL_37:
    _CacheEntry(Value, v9);
    goto LABEL_52;
  }
  if ( GetSystemDirectoryW(SubKey, 0x104u) && PathCchAppend(SubKey, 0x104uLL, L"verclsid.exe") >= 0 )
  {
    LODWORD(pcbData) = v6;
    if ( (int)StringCchPrintfW(CommandLine, 364LL, L"\"%s\" /S /C %s /I %s /X 0x%X", SubKey) < 0 )
      goto LABEL_37;
    v37.cb = 104;
    memset_0(&v37.lpReserved, 0, 0x60uLL);
    if ( !(unsigned int)CreateProcessWithImpersonation(
                          SubKey,
                          CommandLine,
                          v23,
                          v24,
                          (int)a1,
                          (unsigned int)a2,
                          pcbData,
                          v27,
                          &v37,
                          &phkResult) )
    {
      if ( GetLastError() != 2 && GetLastError() != 1816 )
        goto LABEL_37;
      goto LABEL_36;
    }
    if ( WaitForSingleObject(phkResult.hProcess, 0x3A98u) || !GetExitCodeProcess(phkResult.hProcess, &ExitCode) )
      TerminateProcess(phkResult.hProcess, 2u);
    else
      v9 = ExitCode == 0;
    CloseHandle(phkResult.hThread);
    CloseHandle(phkResult.hProcess);
    _CacheEntry(Value, v9);
  }
LABEL_52:
  if ( Shell32LoggingTelemetry::IsEnabled(v21, v20) )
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
        _PumpForCache(L"Software\\Microsoft\\Windows\\CurrentVersion\\Shell Extensions\\Cached");
        _PumpForCache(L"Software\\Microsoft\\Internet Explorer\\LowRegistry\\Shell Extensions\\Cached");
      }
    }
    else if ( v9 )
    {
      v28[0] = 0;
      Shell32LoggingTelemetry::ShellExtensionList<unsigned short const * &,unsigned short const * &,unsigned long &,unsigned short const * &,bool>(
        (const unsigned __int16 **)&v32,
        &v31,
        &Data,
        &v30,
        v28);
    }
  }
  return v9;
}
