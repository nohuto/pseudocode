/*
 * XREFs of ?WlAccessibilityOnLogoff@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000874C
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140020C20 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x1400087D8 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilityOnLogoff(CSession **a1)
{
  unsigned int v1; // eax
  unsigned int v2; // ebx
  CMachine *v3; // rcx

  v1 = CSession::TerminateAtJob(a1[2]);
  v2 = v1;
  if ( !v1 )
    goto LABEL_2;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 77LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v1);
LABEL_2:
    v3 = WPP_GLOBAL_Control;
  }
  if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x40000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v3 + 2), 78LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v2);
  return v2;
}
