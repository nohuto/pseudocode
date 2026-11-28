/*
 * XREFs of InetStopInspectModule @ 0x1C0131150
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C0150E10 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C015A6B8 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022B988 (EQoSStopModules.c)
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
