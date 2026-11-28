/*
 * XREFs of RawStopEndpointModule @ 0x1C011EC30
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C0207938);
  NetioShutdownWorkQueue(&unk_1C020A618);
  result = InetReleaseFsbPool(qword_1C0209BC0);
  RawStartedModules &= ~0x40uLL;
  return result;
}
