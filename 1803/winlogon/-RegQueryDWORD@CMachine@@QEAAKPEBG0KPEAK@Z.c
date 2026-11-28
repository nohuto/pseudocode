/*
 * XREFs of ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14002A2C8
 * Callers:
 *     ?WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140014D68 (-WlInactivityGetEASSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x14001BBBC (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?AsyncLogoffSupportInit@@YAKXZ @ 0x14001D3CC (-AsyncLogoffSupportInit@@YAKXZ.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14001D7B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140024190 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z @ 0x140029E30 (-GetLastLogonInfoPolicy@CMachine@@QEAAKH@Z.c)
 *     ?IsSecurePPIEdition@CMachine@@QEAAHXZ @ 0x14002A234 (-IsSecurePPIEdition@CMachine@@QEAAHXZ.c)
 *     ?IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ @ 0x14002A27C (-IsSiHostIntegrationEnabled@CMachine@@QEAAHXZ.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140030854 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x14003B7E0 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14003BA70 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     WinMain @ 0x14004CB68 (WinMain.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140050758 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400507E0 (-IsLockScreenSlideshowAutoLockDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140051CF8 (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMachine::RegQueryDWORD(
        CMachine *this,
        const WCHAR *a2,
        const WCHAR *a3,
        unsigned int a4,
        BYTE *lpData)
{
  unsigned __int32 v7; // ebx
  DWORD Type; // [rsp+34h] [rbp-14h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-10h] BYREF
  DWORD cbData; // [rsp+50h] [rbp+8h] BYREF
  int v12; // [rsp+54h] [rbp+Ch]
  unsigned int v13; // [rsp+68h] [rbp+20h]

  v13 = a4;
  v12 = HIDWORD(this);
  hKey = 0LL;
  Type = 0;
  cbData = 4;
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0x20019u, &hKey);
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
