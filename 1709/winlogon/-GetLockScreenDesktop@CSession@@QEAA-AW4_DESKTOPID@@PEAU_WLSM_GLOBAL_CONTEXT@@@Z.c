/*
 * XREFs of ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400054A8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140006DD0 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140008460 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140054A00 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ @ 0x1400023F0 (-IsContentDeliveryPolicyEnforced@Policy@CreativeFramework@@YA_NXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400119A0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x140024BF0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

__int64 __fastcall CSession::GetLockScreenDesktop(__int64 a1, struct _WLSM_GLOBAL_CONTEXT *a2)
{
  int v2; // eax
  int v3; // edi
  CMachine *v4; // rcx
  BOOL v5; // ebx
  unsigned __int64 v6; // rcx
  bool IsContentDeliveryPolicyEnforced; // al
  BOOL v8; // esi
  CMachine *v9; // rcx
  CSession *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+48h] [rbp+10h] BYREF

  v13 = a1;
  v2 = IsSASRequired(a2);
  LODWORD(v13) = 0;
  v3 = v2;
  CMachine::RegQueryDWORD(
    v4,
    L"Software\\Policies\\Microsoft\\Windows\\System",
    L"DisableLockScreenAppNotifications",
    0,
    (unsigned int *)&v13);
  v5 = v13 != 0;
  IsContentDeliveryPolicyEnforced = CreativeFramework::Policy::IsContentDeliveryPolicyEnforced(v6);
  v14 = 0;
  v8 = IsContentDeliveryPolicyEnforced;
  CMachine::RegQueryDWORD(
    v9,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\LostMode",
    L"EnableLostMode",
    0,
    &v14);
  if ( v14 )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return 0LL;
    }
    v12 = 74LL;
    goto LABEL_9;
  }
  if ( !v8 || !v3 || !v5 )
    return 2LL;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v12 = 75LL;
LABEL_9:
    WPP_SF_(*((_QWORD *)v11 + 2), v12, &WPP_fc18996756a3318b1c83dbe93076407a_Traceguids);
  }
  return 0LL;
}
