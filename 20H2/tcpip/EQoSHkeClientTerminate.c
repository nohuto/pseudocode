/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C022DC30
 * Callers:
 *     EQoSStopModules @ 0x1C022D06C (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025E8C8 (EQoSStartModules.c)
 * Callees:
 *     <none>
 */

void EQoSHkeClientTerminate()
{
  if ( EQoSHkeNmrRegistered == 1 )
  {
    if ( NmrDeregisterClient(EQoSHkeNmrHandle) == 259 )
      NmrWaitForClientDeregisterComplete(EQoSHkeNmrHandle);
    EQoSHkeNmrRegistered = 0;
  }
  ExDeleteNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside);
}
