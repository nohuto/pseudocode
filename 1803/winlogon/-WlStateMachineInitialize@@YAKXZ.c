/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x14004E7F8
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x140067FB0 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
