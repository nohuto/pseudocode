/*
 * XREFs of ?RunPendingGPOs@@YAXXZ @ 0x1800B9018
 * Callers:
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x18005AD68 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006E7A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x1800BE354 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?RemovePathFromCommand@@YAPEBGPEBG@Z @ 0x18027C9CC (-RemovePathFromCommand@@YAPEBGPEBG@Z.c)
 */

void __fastcall RunPendingGPOs(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // r9
  unsigned int i; // ebx
  const unsigned __int16 *v4; // rax
  __int64 v5; // rcx
  const unsigned __int16 *v6; // rax
  __int64 v7; // rcx
  HKEY hKey; // [rsp+48h] [rbp-C0h] BYREF
  DWORD lpcbData; // [rsp+50h] [rbp-B8h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-B4h] BYREF
  WCHAR ValueName[16]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Data[64]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR szCmdName[264]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR Buffer[264]; // [rsp+318h] [rbp+210h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &Shell32_ActiveSetup_RunPendingGPOs_Start);
  hKey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 1u, &hKey) )
  {
    GetTempPathW(0x104u, Buffer);
    v2 = 1LL;
    for ( i = 1; ; v2 = i )
    {
      StringCchPrintfW(ValueName, 16LL, L"Path%d", v2);
      lpcbData = 520;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)szCmdName, &lpcbData) )
        break;
      StringCchPrintfW(ValueName, 16LL, L"Section%d", i);
      cbData = 128;
      if ( RegQueryValueExW(hKey, ValueName, 0LL, 0LL, (LPBYTE)Data, &cbData) )
        break;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v4 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v5, &Shell32_ActiveSetup_RunSetupCommand_Start, v4);
      }
      RunSetupCommandW(0LL, szCmdName, Data, Buffer, 0LL, 0LL, 5u, 0LL);
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
      {
        v6 = RemovePathFromCommand(szCmdName);
        McTemplateU0z_EtwEventWriteTransfer(v7, &Shell32_ActiveSetup_RunSetupCommand_Stop, v6);
      }
      ++i;
    }
    RegCloseKey(hKey);
  }
  RegDeleteKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\IEAK\\GroupPolicy\\PendingGPOs", 0, 0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v1, &Shell32_ActiveSetup_RunPendingGPOs_Stop);
}
