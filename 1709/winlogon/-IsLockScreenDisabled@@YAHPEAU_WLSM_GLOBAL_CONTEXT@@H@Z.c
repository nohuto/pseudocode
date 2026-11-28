/*
 * XREFs of ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140024870
 * Callers:
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140005550 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006DD0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011560 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140026320 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054A00 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400685F8 (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

__int64 __fastcall IsLockScreenDisabled(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  CMachine *v6; // rcx
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v3 = 0;
  v8 = 0;
  if ( (RtlGetActiveConsoleId() == *(_DWORD *)(v2 + 88)
     || (unsigned int)ShouldAllowLockScreenOverRemoteSessionForCurrentUser(a1) && a2)
    && !GetSystemMetrics(67) )
  {
    CMachine::RegQueryDWORD(v6, L"Software\\Policies\\Microsoft\\Windows\\Personalization", L"NoLockScreen", v8, &v8);
    LOBYTE(v3) = v8 != 0;
  }
  else
  {
    return 1;
  }
  return v3;
}
