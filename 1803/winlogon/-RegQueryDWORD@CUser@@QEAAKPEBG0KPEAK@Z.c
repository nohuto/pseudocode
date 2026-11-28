/*
 * XREFs of ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400453F8
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E8CC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001C318 (-AreVisibleLogoffScriptsSet@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x14004058C (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x140041DC0 (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     ?IsGoodbyeAllowed@CUser@@AEAAHXZ @ 0x140043F0C (-IsGoodbyeAllowed@CUser@@AEAAHXZ.c)
 *     ?IsLockWorkstationDisabled@CUser@@QEAAHXZ @ 0x14004432C (-IsLockWorkstationDisabled@CUser@@QEAAHXZ.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x1400443EC (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x140044CA4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x1400463BC (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CUser::RegQueryDWORD(HKEY *this, const WCHAR *a2, const WCHAR *a3, unsigned int a4, BYTE *lpData)
{
  unsigned __int32 v7; // ebx
  DWORD cbData; // [rsp+34h] [rbp-24h] BYREF
  DWORD Type; // [rsp+38h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-18h] BYREF

  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(this[28], a2, 0, 0x20019u, &hKey);
  if ( !v7 )
  {
    v7 = RegQueryValueExW(hKey, a3, 0LL, &Type, lpData, &cbData);
    if ( !v7 && Type != 4 )
      v7 = 2;
  }
  if ( v7 )
    *(_DWORD *)lpData = a4;
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
