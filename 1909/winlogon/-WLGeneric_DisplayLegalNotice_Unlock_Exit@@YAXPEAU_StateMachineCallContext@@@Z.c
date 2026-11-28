/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Unlock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140005360
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 */

void __fastcall WLGeneric_DisplayLegalNotice_Unlock_Exit(HANDLE *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_c0eed6505ee93c2bc17d0e3e73ca3692_Traceguids);
  }
  WluiAbortUIThread(a1[4]);
}
