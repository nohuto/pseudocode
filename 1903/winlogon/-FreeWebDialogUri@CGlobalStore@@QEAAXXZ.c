/*
 * XREFs of ?FreeWebDialogUri@CGlobalStore@@QEAAXXZ @ 0x140011F94
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x140010048 (--1CGlobalStore@@UEAA@XZ.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14005DE6C (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140064DA0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A0D4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 */

void __fastcall CGlobalStore::FreeWebDialogUri(CGlobalStore *this)
{
  _QWORD *v1; // rbx

  v1 = (_QWORD *)((char *)this + 160);
  if ( *((_QWORD *)this + 20) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_fc4b16ab590c35f05064156ef30465af_Traceguids);
    }
    UHHeapFree(v1);
    *v1 = 0LL;
  }
}
