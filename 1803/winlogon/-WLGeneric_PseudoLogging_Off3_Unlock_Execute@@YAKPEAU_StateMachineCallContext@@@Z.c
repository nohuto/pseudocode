/*
 * XREFs of ?WLGeneric_PseudoLogging_Off3_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D1B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x140006160 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

unsigned int __fastcall WLGeneric_PseudoLogging_Off3_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rbx
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  v1 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_b64ee327b6863adb1ce112d201044d8f_Traceguids);
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 256LL) = -1;
  v2 = *(void (__fastcall ****)(_QWORD, __int64))(v1 + 32);
  if ( v2 )
    (**v2)(v2, 1LL);
  *(_QWORD *)(v1 + 32) = 0LL;
  return WlStateMachineSetSignal(0, 0LL);
}
