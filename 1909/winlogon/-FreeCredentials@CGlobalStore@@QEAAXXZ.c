/*
 * XREFs of ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400111CC
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F30 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400051D0 (-WLGeneric_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000AC20 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F1D0 (-WLGeneric_MPRLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14000F258 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400301FC (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x1400646D8 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     ?WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140065430 (-WLGeneric_PostChangeActions_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006CD50 (-WLGeneric_Locked_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14006D8D0 (-WLGeneric_Unlock_LogonUser_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400773F0 (-WLGeneric_MPRChangeLogonNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400774B0 (-WLGeneric_MPRChangeNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077570 (-WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140077630 (-WLGeneric_MPRLogonNotify_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGlobalStore::FreeCredentials(CGlobalStore *this)
{
  __int64 v1; // rax
  void *v3; // rdi

  v1 = *((_QWORD *)this + 13);
  if ( v1 )
  {
    v3 = *(void **)(v1 + 16);
    if ( v3 )
    {
      memset(v3, 0, *(unsigned int *)(v1 + 8));
      VirtualUnlock(*(LPVOID *)(*((_QWORD *)this + 13) + 16LL), *(unsigned int *)(*((_QWORD *)this + 13) + 8LL));
      VirtualFree(*(LPVOID *)(*((_QWORD *)this + 13) + 16LL), 0LL, 0x8000u);
    }
    HeapFree(*((HANDLE *)this + 1), 0, *((LPVOID *)this + 13));
    *((_QWORD *)this + 13) = 0LL;
  }
}
