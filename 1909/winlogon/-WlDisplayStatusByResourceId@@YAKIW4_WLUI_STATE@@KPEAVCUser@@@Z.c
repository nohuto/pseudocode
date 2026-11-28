/*
 * XREFs of ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400030BC
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003180 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000BE64 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012C80 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400646D8 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006BEF0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z @ 0x14006F1B0 (-LockoutHandleFailedLogon@@YAHPEAT_LARGE_INTEGER@@HH@Z.c)
 *     ?WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE@@H@Z @ 0x140077D28 (-WlDisplayPowerMessageStatus@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4POWER_ACTION@@W4_SYSTEM_POWER_STATE.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140083EF8 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 * Callees:
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001E620 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001E860 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     IsWinLogonExtPresent @ 0x14004B390 (IsWinLogonExtPresent.c)
 */

__int64 __fastcall WlDisplayStatusByResourceId(unsigned int a1, unsigned int a2, unsigned int a3, struct CUser *a4)
{
  unsigned int v8; // ebx
  unsigned __int16 *String; // rax
  unsigned __int16 *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned __int8)IsWinLogonExtPresent() )
    return 0LL;
  v8 = 14;
  String = AllocAndLoadString(a1, a4);
  v11 = String;
  if ( String )
  {
    v8 = WlDisplayStatus(String, a2, a3);
    UHHeapFree(&v11);
  }
  return v8;
}
