/*
 * XREFs of ?GetLogoffFlags@CGlobalStore@@QEAAKXZ @ 0x140012900
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001FDA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029C50 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400568A0 (-PseudoLogging_Off@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalStore::GetLogoffFlags(CGlobalStore *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  CGlobalStore *v2; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v2 = this;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)((char *)this + 16));
  LODWORD(v2) = *((_DWORD *)v2 + 24);
  RtlLeaveCriticalSection(v1);
  return (unsigned int)v2;
}
