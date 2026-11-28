/*
 * XREFs of ?WaitForConnectionCompletion@CUser@@QEAAXXZ @ 0x140048A5C
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C540 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

void __fastcall CUser::WaitForConnectionCompletion(CUser *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 54);
  if ( v1
    && WaitForSingleObject(v1, 0x1Eu) == 258
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x2000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xA6u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
}
