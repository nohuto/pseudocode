/*
 * XREFs of ?WaitForLsmHiberbootEvent@CSession@@QEAAXXZ @ 0x14003D2EC
 * Callers:
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B760 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSession::WaitForLsmHiberbootEvent(HANDLE *this)
{
  WaitForSingleObject(this[33], 0xFFFFFFFF);
}
