/*
 * XREFs of FamilyToLayerIdOutboundTransport @ 0x1C0150B68
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C000DFE0 (WfpProcessOutTransportStackIndication.c)
 *     IppInspectLocalDatagramsOut @ 0x1C0073260 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FamilyToLayerIdOutboundTransport(__int16 a1)
{
  __int64 result; // rax

  result = 18LL;
  if ( a1 == 2 )
    return 16LL;
  return result;
}
