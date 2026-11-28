/*
 * XREFs of ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x18018B1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x18018B1EC (-HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ.c)
 */

void __fastcall GameBarTerminationCallback(GameBarWatchDog *lpParameter, unsigned __int8 TimerOrWaitFired)
{
  if ( lpParameter )
    GameBarWatchDog::HandleGameBarTermination(lpParameter);
}
