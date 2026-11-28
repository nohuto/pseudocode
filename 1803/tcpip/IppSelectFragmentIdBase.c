/*
 * XREFs of IppSelectFragmentIdBase @ 0x1C0094D4C
 * Callers:
 *     Ipv4pFillProtocolHeader @ 0x1C0014090 (Ipv4pFillProtocolHeader.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0027C70 (IpNlpFastContinueSendDatagram.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C00759A0 (Ipv6pFragmentPacketHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppSelectFragmentIdBase(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  result = a1 + 156;
  if ( !a1 )
    result = a2 + 976;
  *a3 = result;
  return result;
}
