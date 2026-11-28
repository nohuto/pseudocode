/*
 * XREFs of EQoSStopPacerClient @ 0x1C022B660
 * Callers:
 *     EQoSStopModules @ 0x1C022B03C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025C8C8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C0203448);
  result = NmrWaitForClientDeregisterComplete(qword_1C0203448);
  qword_1C0203448 = 0LL;
  return result;
}
