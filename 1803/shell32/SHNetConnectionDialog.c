/*
 * XREFs of SHNetConnectionDialog @ 0x1801FFEF0
 * Callers:
 *     SHHelpShortcuts_RunDLL_Common @ 0x18019DD18 (SHHelpShortcuts_RunDLL_Common.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1802355D4 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18023A980 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     ?WantAutorunUI@CMountPoint@@SAXPEBG@Z @ 0x1803B293C (-WantAutorunUI@CMountPoint@@SAXPEBG@Z.c)
 *     ?WantAutorunUIGetReady@CMountPoint@@SAXH@Z @ 0x1803B2964 (-WantAutorunUIGetReady@CMountPoint@@SAXH@Z.c)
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

  memset_0(&ConnDlgStruct, 0, sizeof(ConnDlgStruct));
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
