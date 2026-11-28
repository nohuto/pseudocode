/*
 * XREFs of ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x18016D320
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x18016D33C (-HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ.c)
 */

void __fastcall GameBarTerminationCallback(GameBarWatchDog *a1)
{
  if ( a1 )
    GameBarWatchDog::HandleGameBarTermination(a1);
}
