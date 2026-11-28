/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C0184ECC
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0246E80 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0247140 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C020CC20 )
    __debugbreak();
}
