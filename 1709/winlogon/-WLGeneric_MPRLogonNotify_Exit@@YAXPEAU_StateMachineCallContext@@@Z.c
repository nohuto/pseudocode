/*
 * XREFs of ?WLGeneric_MPRLogonNotify_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D440
 * Callers:
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 * Callees:
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall WLGeneric_MPRLogonNotify_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 34LL, &WPP_005039a6972d37871f7716edbb226b59_Traceguids);
  }
  MprCancelNotification();
}
