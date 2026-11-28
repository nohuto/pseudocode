/*
 * XREFs of ?WLGeneric_NotifyCreateSession_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000D290
 * Callers:
 *     StateMachineRun @ 0x14000E9E0 (StateMachineRun.c)
 * Callees:
 *     ?AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x14000D408 (-AbortBlockedThread@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     IsWinLogonExtPresent @ 0x140033094 (IsWinLogonExtPresent.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 */

void __fastcall WLGeneric_NotifyCreateSession_Exit(struct _StateMachineCallContext *a1)
{
  void *v2; // rbx

  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, &WPP_5a7911f9dbe33ee7d2d6feb6bc23713f_Traceguids);
  }
  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( (unsigned __int8)IsWinLogonExtPresent() )
    AbortBlockedThread(0LL, v2);
}
