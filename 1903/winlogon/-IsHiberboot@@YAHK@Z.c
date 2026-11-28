/*
 * XREFs of ?IsHiberboot@@YAHK@Z @ 0x140024E84
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140021A10 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023A60 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140026E40 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140024ED0 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14007C850 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     OverrideHybridShutdown @ 0x140082710 (OverrideHybridShutdown.c)
 */

__int64 __fastcall IsHiberboot(unsigned int a1, unsigned __int8 a2)
{
  unsigned int v3; // ebx
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0, a2) )
    return 1LL;
  if ( (a1 & 0xB) != 0
    && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0
    && NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u) >= 0 )
  {
    if ( OutputBuffer )
      return (unsigned __int8)OverrideHybridShutdown() == 0;
  }
  return v3;
}
