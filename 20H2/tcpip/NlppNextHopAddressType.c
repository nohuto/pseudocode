/*
 * XREFs of NlppNextHopAddressType @ 0x1C0101F7C
 * Callers:
 *     UdpSendMessagesOnPath @ 0x1C002DB60 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0093F40 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C009DE8C (UdpQueryOffloadSupport.c)
 *     IppInspectBuildHeaders @ 0x1C015DC40 (IppInspectBuildHeaders.c)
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
