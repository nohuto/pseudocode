/*
 * XREFs of ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140060A10
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140051610 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400519C0 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140052050 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::DestroyScreenSaverDesktop(CSession *this)
{
  HDESK v2; // rcx

  v2 = (HDESK)*((_QWORD *)this + 17);
  if ( v2 )
  {
    if ( CloseDesktop(v2) )
      *((_QWORD *)this + 17) = 0LL;
  }
}
