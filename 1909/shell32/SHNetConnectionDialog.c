/*
 * XREFs of SHNetConnectionDialog @ 0x18024E000
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common @ 0x1801E6480 (SHHelpShortcuts_RunDLL_Common.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180284A08 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18028A050 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x18041AD5C (-WantAutorunUI@CMountPoint@@SAXPEBG@Z.c)
 *     ?WantAutorunUIGetReady@CMountPoint@@SAXH@Z @ 0x18041AD98 (-WantAutorunUIGetReady@CMountPoint@@SAXH@Z.c)
 */

__int64 __fastcall SHNetConnectionDialog(HWND a1, __int64 a2, int a3)
{
  DWORD v6; // ebx
  const unsigned __int16 *v7; // rax
  _CONNECTDLGSTRUCTW ConnDlgStruct; // [rsp+20h] [rbp-60h] BYREF
  _BYTE v10[4]; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch]
  __int64 v12; // [rsp+58h] [rbp-28h]
  WCHAR pszRoot; // [rsp+70h] [rbp-10h] BYREF

  *(&ConnDlgStruct.cbStructure + 1) = 0;
  ConnDlgStruct.dwDevNum = 0;
  memset_0(v10, 0, 0x30uLL);
  ConnDlgStruct.cbStructure = 32;
  ConnDlgStruct.lpConnRes = (LPNETRESOURCEW)v10;
  ConnDlgStruct.hwndOwner = a1;
  ConnDlgStruct.dwFlags = 4;
  v11 = a3;
  if ( a2 )
  {
    v12 = a2;
    ConnDlgStruct.dwFlags = 1;
  }
  if ( a3 != 2 )
    CMountPoint::WantAutorunUIGetReady(1);
  v6 = WNetConnectionDialog1W(&ConnDlgStruct);
  if ( !v6 && a3 != 2 && ConnDlgStruct.dwDevNum - 1 <= 0xFFFFFFFD )
  {
    v7 = PathBuildRootW(&pszRoot, ConnDlgStruct.dwDevNum - 1);
    CMountPoint::WantAutorunUI(v7);
  }
  CMountPoint::WantAutorunUIGetReady(0);
  return v6;
}
