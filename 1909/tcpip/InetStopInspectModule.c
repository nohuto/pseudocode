/*
 * XREFs of InetStopInspectModule @ 0x1C01334C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C0152410 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C015BAF0 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022F8D8 (EQoSStopModules.c)
 */

__int64 InetStopInspectModule()
{
  __int64 result; // rax

  EQoSStopModules();
  WfpStopStreamShim();
  InetStopInspectionModule();
  result = WfpAleUninitialize();
  InetStartedModules &= ~1uLL;
  return result;
}
