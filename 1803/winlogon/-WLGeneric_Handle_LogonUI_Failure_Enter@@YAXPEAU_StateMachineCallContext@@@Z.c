/*
 * XREFs of ?WLGeneric_Handle_LogonUI_Failure_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14004A730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x140031124 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 */

void __fastcall WLGeneric_Handle_LogonUI_Failure_Enter(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v2 = !CSession::IsBoundToConsole(*(CSession **)(*((_QWORD *)a1 + 1) + 16LL));
  WlStateMachineSetSignal(v2, 0LL);
}
