/*
 * XREFs of ?GameBarTerminationCallback@@YAXPEAXE@Z @ 0x180119000
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ @ 0x180119014 (-HandleGameBarTermination@GameBarWatchDog@@QEAAXXZ.c)
 */

void __fastcall GameBarTerminationCallback(GameBarWatchDog *a1)
{
  if ( a1 )
    GameBarWatchDog::HandleGameBarTermination(a1);
}
