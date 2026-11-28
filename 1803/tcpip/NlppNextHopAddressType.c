/*
 * XREFs of NlppNextHopAddressType @ 0x1C00F2264
 * Callers:
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 *     IppInspectBuildHeaders @ 0x1C0153690 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1634496585 )
    return (unsigned int)a1[6];
  if ( *a1 == 1701736521 )
    return (unsigned int)a1[9];
  return 3LL;
}
