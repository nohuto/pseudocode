/*
 * XREFs of FlSetOptions @ 0x1C018CB00
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

NDIS_STATUS __fastcall FlSetOptions(NDIS_HANDLE NdisHandle)
{
  struct _NDIS_DRIVER_OPTIONAL_HANDLERS OptionalHandlers[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(OptionalHandlers, 0, 0x38uLL);
  OptionalHandlers[0] = (struct _NDIS_DRIVER_OPTIONAL_HANDLERS)3670414;
  *(_QWORD *)&OptionalHandlers[2].Header.Type = FlInitiateOffloadComplete;
  *(_QWORD *)&OptionalHandlers[4].Header.Type = FlTerminateOffloadComplete;
  *(_QWORD *)&OptionalHandlers[6].Header.Type = FlUpdateOffloadStateComplete;
  *(_QWORD *)&OptionalHandlers[8].Header.Type = FlInvalidateOffloadStateComplete;
  *(_QWORD *)&OptionalHandlers[10].Header.Type = FlQueryOffloadStateComplete;
  return NdisSetOptionalHandlers(NdisHandle, OptionalHandlers);
}
