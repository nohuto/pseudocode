/*
 * XREFs of ?RunPendingGPOs@@YAXXZ @ 0x1802077A0
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180206C40 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180039B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0z @ 0x1800BC364 (McTemplateU0z.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x180206C18 (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 */

void __fastcall RunPendingGPOs(__int64 a1)
{
  unsigned int i; // ebx
  const wchar_t *v2; // rax
  __int64 v3; // rcx
  const wchar_t *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  WCHAR ValueName[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Data[64]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR szCmdName[264]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR Buffer[264]; // [rsp+308h] [rbp+200h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0(a1, &Shell32_ActiveSetup_RunPendingGPOs_Start);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    for ( i = 1; ; ++i )
    {
      StringCchPrintfW(ValueName, 16LL, L"Path%d", i);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      StringCchPrintfW(ValueName, 16LL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v2 = RemovePathFromCommand(szCmdName);
        McTemplateU0z(v3, (__int64)&Shell32_ActiveSetup_RunSetupCommand_Start, v2);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v4 = RemovePathFromCommand(szCmdName);
        McTemplateU0z(v5, (__int64)&Shell32_ActiveSetup_RunSetupCommand_Stop, v4);
      }
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0(v6, &Shell32_ActiveSetup_RunPendingGPOs_Stop);
}
