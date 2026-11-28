/*
 * XREFs of NlppNextHopAddressType @ 0x1C001EDC8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008E0C0 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C0150AF4 (UdpQueryOffloadSupport.c)
 *     IppInspectBuildHeaders @ 0x1C01812E0 (IppInspectBuildHeaders.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NlppNextHopAddressType(_DWORD *a1)
{
  if ( *a1 == 1701736521 )
    return (unsigned int)a1[9];
  if ( *a1 == 1634496585 )
    return (unsigned int)a1[6];
  return 3LL;
}
