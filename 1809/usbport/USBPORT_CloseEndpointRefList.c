/*
 * XREFs of USBPORT_CloseEndpointRefList @ 0x1C000639C
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C00061D8 (USBPORT_CloseEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     USBPORT_DereferenceEndpoint @ 0x1C000DC7C (USBPORT_DereferenceEndpoint.c)
 */

NTSTATUS __fastcall USBPORT_CloseEndpointRefList(__int64 a1, __int64 a2)
{
  USBPORT_DereferenceEndpoint(a1, *(_QWORD *)(a2 + 560));
  return KeWaitForSingleObject((PVOID)(a2 + 528), Suspended, 0, 0, 0LL);
}
