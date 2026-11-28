/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x14002AA18
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x14002AA28 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
