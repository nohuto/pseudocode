/*
 * XREFs of ?WLGeneric_MPRChangeUnlockNotify_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005C6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400135E4 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005BE84 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 */

__int64 __fastcall WLGeneric_MPRChangeUnlockNotify_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v1; // rbx

  v1 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_005039a6972d37871f7716edbb226b59_Traceguids);
  }
  MprChangeNotifyHelper(v1, 1);
  CGlobalStore::FreeCredentials(*(CGlobalStore **)v1);
  return WlStateMachineSetSignal(0LL, 0LL);
}
