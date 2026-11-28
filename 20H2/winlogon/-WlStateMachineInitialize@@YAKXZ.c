/*
 * XREFs of ?WlStateMachineInitialize@@YAKXZ @ 0x1400286B8
 * Callers:
 *     WinMain @ 0x14000FBC0 (WinMain.c)
 * Callees:
 *     StateMachineCreate @ 0x1400286D0 (StateMachineCreate.c)
 */

__int64 WlStateMachineInitialize(void)
{
  return StateMachineCreate();
}
