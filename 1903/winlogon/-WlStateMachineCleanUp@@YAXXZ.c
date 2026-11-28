/*
 * XREFs of ?WlStateMachineCleanUp@@YAXXZ @ 0x14002D644
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     StateMachineDestroy @ 0x14002D66C (StateMachineDestroy.c)
 */

void WlStateMachineCleanUp(void)
{
  if ( qword_1400B7B70 )
    StateMachineDestroy(&qword_1400B7B70);
}
