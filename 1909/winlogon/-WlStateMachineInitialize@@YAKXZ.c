/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x14002CCEC
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x14002CD04 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
