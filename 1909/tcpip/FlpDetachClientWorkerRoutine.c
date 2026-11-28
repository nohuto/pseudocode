/*
 * XREFs of FlpDetachClientWorkerRoutine @ 0x1C01AE570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpDetachClientWorkerRoutine(PDEVICE_OBJECT DeviceObject, NDIS_HANDLE *Context)
{
  NdisDeregisterProtocolDriver(Context[46]);
  Context[46] = 0LL;
  if ( _InterlockedDecrement((volatile signed __int32 *)Context[27] + 8) == 1 )
    NmrProviderDetachClientComplete(*((HANDLE *)Context[27] + 2));
}
