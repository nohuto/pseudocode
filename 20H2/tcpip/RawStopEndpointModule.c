/*
 * XREFs of RawStopEndpointModule @ 0x1C011F740
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(Dacl, 0);
  NetioShutdownWorkQueue(&unk_1C02099C0);
  NetioShutdownWorkQueue(&unk_1C020C698);
  result = InetReleaseFsbPool(qword_1C020BC60);
  RawStartedModules &= ~0x40uLL;
  return result;
}
