/*
 * XREFs of ??2@YAPEAX_K@Z @ 0x140001AD0
 * Callers:
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV?$TraceLoggingActivity@$1?g_WinlogonProvider@@3QEBU_TlgProvider_t@@EB$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsHProvider@@@@W4WinLogonActivityType@@@Z @ 0x1400138FC (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAPEAV-$TraceLoggingActivity@$1-g_WinlogonProvi.c)
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001AA60 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023410 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x140046894 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14004FFE0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x140065E98 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 * Callees:
 *     malloc_0 @ 0x14000223E (malloc_0.c)
 *     _callnewh_0 @ 0x140002244 (_callnewh_0.c)
 */

void *__fastcall operator new(size_t Size)
{
  size_t i; // rdi
  void *v2; // rbx

  for ( i = Size; ; Size = i )
  {
    v2 = malloc_0(Size);
    if ( v2 || !callnewh_0(i) )
      break;
  }
  return v2;
}
