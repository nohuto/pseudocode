/*
 * XREFs of ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A03C
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140066D00 (-WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     LogonReturn @ 0x140078E1C (LogonReturn.c)
 * Callees:
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     _guard_dispatch_icall_nop @ 0x140039A70 (_guard_dispatch_icall_nop.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x140066DE4 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A0D4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

void __fastcall CleanupLogon(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  CleanupUnlock(a1);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 300LL)
    && IsWinLogonExtPresent()
    && !(unsigned int)EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), 1LL) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 300LL) = 0;
  }
  v2 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  SetWindowStationUser(*(_QWORD *)(v2 + 96), &v4, 0LL, 0LL);
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 4);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  AsyncLogoffSupportSetUser(0LL);
}
