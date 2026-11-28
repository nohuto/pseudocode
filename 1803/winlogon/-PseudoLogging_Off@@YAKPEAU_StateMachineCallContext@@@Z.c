/*
 * XREFs of ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001C3F8
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D070 (-WLGeneric_PseudoLogging_Off1_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001D0C0 (-WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012B20 (-GetLogoffFlags@CGlobalStore@@QEAAKXZ.c)
 *     ?InternalInitiateShutdown@@YAKEKKPEAGH@Z @ 0x140050300 (-InternalInitiateShutdown@@YAKEKKPEAGH@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x140050CBC (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 */

unsigned int __fastcall PseudoLogging_Off(CGlobalStore ***a1)
{
  unsigned int LogoffFlags; // eax
  unsigned int v2; // eax

  LogoffFlags = CGlobalStore::GetLogoffFlags(*a1[1]);
  if ( (LogoffFlags & 0xB) != 0 && (LogoffFlags & 0x20000) == 0 )
  {
    v2 = LogoffFlagsToShutdownFlags(LogoffFlags);
    InternalInitiateShutdown(0, v2 | 0x23, 0x500FFu, 0LL, 0);
  }
  return WlStateMachineSetSignal(0, 0LL);
}
