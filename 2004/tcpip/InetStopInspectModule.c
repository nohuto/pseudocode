/*
 * XREFs of InetStopInspectModule @ 0x1C00F0DE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C0120B48 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C012E608 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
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
