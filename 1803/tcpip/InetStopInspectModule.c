/*
 * XREFs of InetStopInspectModule @ 0x1C00EA450
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C0119C10 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C0127368 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C0209934 (EQoSStopModules.c)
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
