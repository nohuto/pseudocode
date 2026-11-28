/*
 * XREFs of EQoSStopPacerClient @ 0x1C022D690
 * Callers:
 *     EQoSStopModules @ 0x1C022D06C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025E8C8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

NTSTATUS EQoSStopPacerClient()
{
  NTSTATUS result; // eax

  NmrDeregisterClient(qword_1C02054C8);
  result = NmrWaitForClientDeregisterComplete(qword_1C02054C8);
  qword_1C02054C8 = 0LL;
  return result;
}
