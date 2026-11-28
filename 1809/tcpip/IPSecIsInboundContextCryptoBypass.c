/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C02478A0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C00743D0 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019D40C (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019D630 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
