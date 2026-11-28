/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C024BB40
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C002EDC0 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019E588 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019E7B0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
