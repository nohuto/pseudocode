/*
 * XREFs of InetStopPortPoolModule @ 0x1C00F3BA0
 * Callers:
 *     <none>
 * Callees:
 *     PtClientUninitialize @ 0x1C01B4E90 (PtClientUninitialize.c)
 */

__int64 InetStopPortPoolModule()
{
  __int64 result; // rax

  if ( PortTrackerEnabled )
  {
    result = PtClientUninitialize();
    PortTrackerEnabled = 0;
  }
  return result;
}
