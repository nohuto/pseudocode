/*
 * XREFs of InetStartNcmModule @ 0x1C00F1A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStartNcmModule()
{
  __int64 result; // rax

  result = NetioInitializeWorkQueue(
             &NcmSignalNcContextWorkQueue,
             NetioNcmSignalNcContextWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
  if ( (int)result >= 0 )
  {
    result = NetioNcmInitializeState(&NcmSignalNcContextWorkQueue);
    InetStartedModules |= 8uLL;
  }
  return result;
}
