/*
 * XREFs of USBPORT_Core_iZapEndpoint @ 0x1C0004410
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 */

__int64 __fastcall USBPORT_Core_iZapEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a2 + 32);
  if ( (result & 2) == 0 )
    return USBPORT_iSetGlobalEndpointStateTx(a1, a2, 13LL, 0LL, 0LL, 0LL);
  return result;
}
