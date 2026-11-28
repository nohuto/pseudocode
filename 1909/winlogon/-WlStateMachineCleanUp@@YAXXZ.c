/*
 * XREFs of ?WlStateMachineCleanUp@@YAXXZ @ 0x14002CB34
 * Callers:
 *     WinMain @ 0x140021520 (WinMain.c)
 * Callees:
 *     StateMachineDestroy @ 0x14002CB5C (StateMachineDestroy.c)
 */

void WlStateMachineCleanUp(void)
{
  if ( qword_1400C1B80 )
    StateMachineDestroy(&qword_1400C1B80);
}
