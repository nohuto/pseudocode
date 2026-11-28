/*
 * XREFs of ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14007F3D8
 * Callers:
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140073B70 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14007DEA8 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000D120 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 */

__int64 __fastcall CUser::IsTaskMgrDisabled(HKEY *this)
{
  unsigned int v2; // ebx
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  int Data; // [rsp+68h] [rbp+28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  Data = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
          0,
          0x20019u,
          hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey[0], L"DisableTaskMgr", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey[0]);
  }
  if ( Data )
    return 1;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
          0,
          0x20019u,
          hKey) )
  {
    cbData = 4;
    RegQueryValueExW(hKey[0], L"DisableTaskMgr", 0LL, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey[0]);
  }
  if ( Data )
    return 1;
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
    L"DisableTaskMgr",
    0,
    (BYTE *)&Data);
  if ( Data )
    return 1;
  CUser::RegQueryDWORD(
    this,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DisableTaskMgr",
    0,
    (BYTE *)&Data);
  if ( Data )
    return 1;
  return v2;
}
