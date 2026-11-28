/*
 * XREFs of ?RunPendingGPOs@@YAXXZ @ 0x180050994
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180085B6C (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     McTemplateU0z @ 0x180067C5C (McTemplateU0z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x180255948 (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 */

void __fastcall RunPendingGPOs(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int i; // ebx
  const unsigned __int16 *v3; // rax
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rax
  __int64 v6; // rcx
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR ValueName[16]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Data[64]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR szCmdName[264]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[264]; // [rsp+300h] [rbp+200h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0(a1, &Shell32_ActiveSetup_RunPendingGPOs_Start);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    for ( i = 1; ; ++i )
    {
      StringCchPrintfW(ValueName, 0x10uLL, L"Path%d", i);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      StringCchPrintfW(ValueName, 0x10uLL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v3 = RemovePathFromCommand(szCmdName);
        McTemplateU0z(v4, &Shell32_ActiveSetup_RunSetupCommand_Start, v3);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v5 = RemovePathFromCommand(szCmdName);
        McTemplateU0z(v6, &Shell32_ActiveSetup_RunSetupCommand_Stop, v5);
      }
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McTemplateU0(v1, &Shell32_ActiveSetup_RunPendingGPOs_Stop);
}
