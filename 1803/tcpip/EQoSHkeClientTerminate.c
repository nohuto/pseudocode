/*
 * XREFs of EQoSHkeClientTerminate @ 0x1C020A3B0
 * Callers:
 *     EQoSStopModules @ 0x1C0209934 (EQoSStopModules.c)
 *     EQoSStartModules @ 0x1C02385E8 (EQoSStartModules.c)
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
