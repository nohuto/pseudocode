/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C022C3B0
 * Callers:
 *     EQoSStopModules @ 0x1C022B988 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C025A658 (EQoSStartModules.c)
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
