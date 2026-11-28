/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x140008518
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x140008530 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
