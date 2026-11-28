/*
 * XREFs of InetStopNcmModule @ 0x1C00EA9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 InetStopNcmModule()
{
  InetStartedModules &= ~0x10uLL;
  NetioNcmCleanupState();
  return NetioShutdownWorkQueue(&NcmSignalNcContextWorkQueue);
}
