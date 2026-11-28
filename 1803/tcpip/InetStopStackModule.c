/*
 * XREFs of InetStopStackModule @ 0x1C00E9280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopStackModule()
{
  __int64 result; // rax

  if ( InetNscb )
    result = NetioFreeStackBlock(InetNscb, 1112763977LL);
  InetStartedModules &= ~8uLL;
  return result;
}
