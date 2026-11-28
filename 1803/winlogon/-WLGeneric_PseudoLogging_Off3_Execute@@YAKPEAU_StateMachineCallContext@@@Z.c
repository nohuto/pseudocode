/*
 * XREFs of ?WLGeneric_PseudoLogging_Off3_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D110
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x14001D694 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 */

unsigned int __fastcall WLGeneric_PseudoLogging_Off3_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  void (__fastcall ***v2)(_QWORD, __int64); // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]

  v4 = 0;
  v5 = 0;
  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  SetWindowStationUser(*(_QWORD *)(*(_QWORD *)(v1 + 16) + 96LL), &v4, 0LL, 0LL);
  v2 = *(void (__fastcall ****)(_QWORD, __int64))(v1 + 24);
  if ( v2 )
    (**v2)(v2, 1LL);
  *(_QWORD *)(v1 + 24) = 0LL;
  AsyncLogoffSupportSetUser(0LL);
  return WlStateMachineSetSignal(0, 0LL);
}
