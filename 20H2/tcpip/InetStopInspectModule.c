/*
 * XREFs of InetStopInspectModule @ 0x1C00F15F0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopInspectionModule @ 0x1C0121658 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C012F0C8 (WfpAleUninitialize.c)
 *     EQoSStopModules @ 0x1C022D06C (EQoSStopModules.c)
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
