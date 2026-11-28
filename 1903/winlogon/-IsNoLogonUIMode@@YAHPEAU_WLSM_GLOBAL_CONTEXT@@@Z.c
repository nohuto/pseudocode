/*
 * XREFs of ?IsNoLogonUIMode@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F3D8
 * Callers:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000F01C (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000F234 (-StartLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140031420 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A0D4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 */

__int64 __fastcall IsNoLogonUIMode(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v1; // al
  unsigned int v2; // ecx

  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1 )
    return 1;
  v1 = IsWinLogonExtPresent();
  v2 = 0;
  if ( !v1 )
    return 1;
  return v2;
}
